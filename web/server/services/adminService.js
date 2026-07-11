const bookingRepository = require("../repositories/bookingRepository");
const userRepository = require("../repositories/userRepository");
const venueRepository = require("../repositories/venueRepository");
const { query } = require("../config/db");
const { appError } = require("../middleware/errorHandler");
const { toDateString } = require("./bookingService");

async function updateVenueTime(venueId, timeStart, timeEnd) {
  if (!venueId || !timeStart || !timeEnd || timeStart >= timeEnd) {
    throw appError("场地时间设置无效");
  }
  await venueRepository.updateTime(Number(venueId), timeStart, timeEnd);
}

async function getAnnouncement() {
  const rows = await query("SELECT * FROM announcements ORDER BY id DESC LIMIT 1");
  return rows[0] || { content: "", updated_at: null };
}

async function publishAnnouncement(content) {
  const text = String(content || "").trim();
  if (!text) throw appError("公告内容不能为空");
  await query(
    "UPDATE announcements SET content = :content, updated_at = CURRENT_TIMESTAMP WHERE id = 1",
    { content: text }
  );
  return getAnnouncement();
}

async function incomeSummary() {
  const today = toDateString();
  const tomorrowDate = new Date();
  tomorrowDate.setDate(tomorrowDate.getDate() + 1);
  const tomorrow = toDateString(tomorrowDate);
  const rows = await bookingRepository.incomeRows(today, tomorrow);
  const summary = {
    today: { date: today, total: 0, refund: 0, net: 0 },
    tomorrow: { date: tomorrow, total: 0, refund: 0, net: 0 },
    details: rows
  };

  for (const item of rows) {
    const bucket = item.date === today ? summary.today : summary.tomorrow;
    const price = Number(item.price);
    bucket.total += price;
    if (item.status === "cancelled") {
      bucket.refund += item.cancelled_by === "admin" ? price * 0.7 : price * 0.9;
    }
  }
  for (const bucket of [summary.today, summary.tomorrow]) {
    bucket.total = Number(bucket.total.toFixed(2));
    bucket.refund = Number(bucket.refund.toFixed(2));
    bucket.net = Number((bucket.total - bucket.refund).toFixed(2));
  }
  return summary;
}

module.exports = {
  listBookings: bookingRepository.listAll,
  listUsers: userRepository.listNonAdmins,
  listVenues: venueRepository.list,
  updateVenueTime,
  getAnnouncement,
  publishAnnouncement,
  incomeSummary
};
