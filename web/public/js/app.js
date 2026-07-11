import { api } from "./api.js";

const state = {
  user: JSON.parse(localStorage.getItem("sportsUser") || "null"),
  venues: []
};

const $ = (selector) => document.querySelector(selector);

function toast(message) {
  const box = $("#toast");
  box.textContent = message;
  box.classList.remove("hidden");
  setTimeout(() => box.classList.add("hidden"), 2600);
}

function formData(form) {
  return Object.fromEntries(new FormData(form).entries());
}

function money(value) {
  return `¥${Number(value || 0).toFixed(2)}`;
}

function statusText(status) {
  return status === "active"
    ? '<span class="status-active">有效</span>'
    : '<span class="status-cancelled">已取消</span>';
}

function setUser(user) {
  state.user = user;
  if (user) localStorage.setItem("sportsUser", JSON.stringify(user));
  else localStorage.removeItem("sportsUser");
  renderByRole();
}

function setDateLimits() {
  const today = new Date();
  const tomorrow = new Date();
  tomorrow.setDate(today.getDate() + 1);
  const toText = (date) => date.toISOString().slice(0, 10);
  $("#bookingDate").min = toText(today);
  $("#bookingDate").max = toText(tomorrow);
  $("#bookingDate").value = toText(today);
}

async function loadAnnouncement() {
  const item = await api.get("/api/announcement");
  $("#announcement").textContent = `公告：${item.content || "暂无公告"}`;
  $("#announcementText").value = item.content || "";
}

async function loadVenues() {
  const type = $("#venueType").value;
  state.venues = await api.get(`/api/venues?type=${encodeURIComponent(type)}`);
  $("#venueSelect").innerHTML = state.venues
    .filter((venue) => Number(venue.is_open) === 1)
    .map((venue) => `<option value="${venue.id}">${venue.name} ${venue.time_start.slice(0, 5)}~${venue.time_end.slice(0, 5)} 全价${money(venue.price)}/小时</option>`)
    .join("");
  $("#peopleCount").closest("label").classList.toggle("hidden", type !== "swimming");
}

async function loadMyBookings() {
  const rows = await api.get(`/api/bookings/mine?userId=${state.user.id}`);
  $("#myBookings").innerHTML = rows.map((item) => `
    <article class="item">
      <div class="item-row">
        <strong>${item.venue_name}</strong>
        ${statusText(item.status)}
      </div>
      <div class="meta">${item.date} ${item.time_start.slice(0, 5)}~${item.time_end.slice(0, 5)} | ${money(item.price)} | 人数 ${item.people_count}</div>
      ${item.status === "active" ? `<button class="danger" data-cancel="${item.id}">取消预约</button>` : ""}
    </article>
  `).join("") || '<p class="meta">暂无预约记录</p>';
}

async function refreshUserPage() {
  $("#userTitle").textContent = `欢迎：${state.user.name}`;
  $("#balanceTag").textContent = `余额 ${money(state.user.balance)}`;
  await loadVenues();
  await loadMyBookings();
}

async function refreshAdminPage() {
  const [bookings, users, venues, income] = await Promise.all([
    api.get("/api/admin/bookings"),
    api.get("/api/admin/users"),
    api.get("/api/admin/venues"),
    api.get("/api/admin/income")
  ]);

  $("#adminBookings").innerHTML = bookings.map((item) => `
    <article class="item">
      <div class="item-row">
        <strong>${item.user_name} | ${item.venue_name}</strong>
        ${statusText(item.status)}
      </div>
      <div class="meta">${item.date} ${item.time_start.slice(0, 5)}~${item.time_end.slice(0, 5)} | ${money(item.price)}</div>
      ${item.status === "active" ? `<button class="danger" data-admin-cancel="${item.id}">管理员取消</button>` : ""}
    </article>
  `).join("") || '<p class="meta">暂无预约</p>';

  $("#adminUsers").innerHTML = users.map((user) => `
    <article class="item">
      <strong>${user.name} | ${roleName(user.role)}</strong>
      <div class="meta">账号：${user.username} | 电话：${user.phone || "-"} | 余额：${money(user.balance)}</div>
      <div class="meta">身份证：${user.id_card || "-"} | 学号：${user.student_id || "-"} | 学院：${user.college || "-"}</div>
      <div class="meta">本月取消：${user.cancel_count} 次</div>
    </article>
  `).join("");

  $("#adminVenues").innerHTML = venues.map((venue) => `
    <article class="item">
      <strong>${venue.name}</strong>
      <div class="two-col">
        <label>开始时间<input type="time" value="${venue.time_start.slice(0, 5)}" data-start="${venue.id}"></label>
        <label>结束时间<input type="time" value="${venue.time_end.slice(0, 5)}" data-end="${venue.id}"></label>
      </div>
      <button data-save-venue="${venue.id}">保存时间</button>
    </article>
  `).join("");

  $("#incomeBox").innerHTML = `
    ${incomeCard("今日", income.today)}
    ${incomeCard("明日", income.tomorrow)}
  `;
}

function incomeCard(label, data) {
  return `
    <div class="stat">
      <strong>${label} ${data.date}</strong>
      <div class="meta">预约总额：${money(data.total)} | 退款：${money(data.refund)} | 净收入：${money(data.net)}</div>
    </div>
  `;
}

function roleName(role) {
  return ({ admin: "管理员", student: "学生", staff: "教职工", outside: "校外人员" })[role] || role;
}

async function renderByRole() {
  $("#authView").classList.toggle("hidden", !!state.user);
  $("#userView").classList.toggle("hidden", !state.user || state.user.role === "admin");
  $("#adminView").classList.toggle("hidden", !state.user || state.user.role !== "admin");
  $("#logoutBtn").classList.toggle("hidden", !state.user);

  await loadAnnouncement().catch((error) => toast(error.message));
  if (!state.user) return;
  if (state.user.role === "admin") await refreshAdminPage();
  else await refreshUserPage();
}

function bindEvents() {
  $("#loginForm").addEventListener("submit", async (event) => {
    event.preventDefault();
    try {
      const user = await api.post("/api/auth/login", formData(event.currentTarget));
      setUser(user);
      toast("登录成功");
    } catch (error) {
      toast(error.message);
    }
  });

  $("#registerForm").addEventListener("submit", async (event) => {
    event.preventDefault();
    try {
      await api.post("/api/auth/register", formData(event.currentTarget));
      event.currentTarget.reset();
      toast("注册成功，请登录");
    } catch (error) {
      toast(error.message);
    }
  });

  $("#registerRole").addEventListener("change", () => {
    const role = $("#registerRole").value;
    document.querySelectorAll(".student-field").forEach((el) => el.classList.toggle("hidden", role !== "student"));
    document.querySelectorAll(".college-field").forEach((el) => el.classList.toggle("hidden", role === "outside"));
  });

  $("#logoutBtn").addEventListener("click", () => setUser(null));
  $("#venueType").addEventListener("change", loadVenues);

  $("#bookingForm").addEventListener("submit", async (event) => {
    event.preventDefault();
    try {
      const data = { ...formData(event.currentTarget), userId: state.user.id };
      const result = await api.post("/api/bookings", data);
      state.user.balance = Number(state.user.balance) - Number(result.price);
      localStorage.setItem("sportsUser", JSON.stringify(state.user));
      toast(`预约成功，费用 ${money(result.price)}`);
      await refreshUserPage();
    } catch (error) {
      toast(error.message);
    }
  });

  $("#myBookings").addEventListener("click", async (event) => {
    const id = event.target.dataset.cancel;
    if (!id || !confirm("确定取消预约？将退还90%费用。")) return;
    try {
      const result = await api.post(`/api/bookings/${id}/cancel`, { userId: state.user.id });
      state.user.balance = Number(state.user.balance) + Number(result.refund);
      localStorage.setItem("sportsUser", JSON.stringify(state.user));
      toast(`取消成功，退款 ${money(result.refund)}`);
      await refreshUserPage();
    } catch (error) {
      toast(error.message);
    }
  });

  $("#refreshAdminBtn").addEventListener("click", refreshAdminPage);
  $("#publishBtn").addEventListener("click", async () => {
    try {
      await api.post("/api/admin/announcement", { content: $("#announcementText").value });
      await loadAnnouncement();
      toast("公告发布成功");
    } catch (error) {
      toast(error.message);
    }
  });

  $("#adminView").addEventListener("click", async (event) => {
    const cancelId = event.target.dataset.adminCancel;
    const venueId = event.target.dataset.saveVenue;
    try {
      if (cancelId) {
        if (!confirm("确定由管理员取消该预约？将退款70%。")) return;
        const result = await api.post(`/api/admin/bookings/${cancelId}/cancel`, { adminId: state.user.id });
        toast(`取消成功，退款 ${money(result.refund)}`);
        await refreshAdminPage();
      }
      if (venueId) {
        const timeStart = document.querySelector(`[data-start="${venueId}"]`).value;
        const timeEnd = document.querySelector(`[data-end="${venueId}"]`).value;
        await api.put(`/api/admin/venues/${venueId}/time`, { timeStart, timeEnd });
        toast("场地时间保存成功");
        await refreshAdminPage();
      }
    } catch (error) {
      toast(error.message);
    }
  });
}

setDateLimits();
bindEvents();
renderByRole();
