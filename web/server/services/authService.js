const userRepository = require("../repositories/userRepository");
const { appError } = require("../middleware/errorHandler");

function publicUser(user) {
  return {
    id: user.id,
    username: user.username,
    role: user.role,
    name: user.name,
    idCard: user.id_card,
    studentId: user.student_id,
    college: user.college,
    phone: user.phone,
    balance: Number(user.balance),
    cancelCount: user.cancel_count,
    cancelMonth: user.cancel_month
  };
}

async function login({ username, password, role }) {
  if (!username || !password || !role) throw appError("请填写用户名、密码和角色");
  const user = await userRepository.findByUsername(username.trim());
  if (!user || user.password !== password) throw appError("用户名或密码错误", 401);
  if (user.role !== role) throw appError("角色选择不正确", 401);
  return publicUser(user);
}

async function register(input) {
  const username = String(input.username || "").trim();
  const password = String(input.password || "").trim();
  const name = String(input.name || "").trim();
  const idCard = String(input.idCard || "").trim();
  const phone = String(input.phone || "").trim();
  const role = String(input.role || "").trim();
  const studentId = String(input.studentId || "").trim();
  const college = String(input.college || "").trim();

  if (!username || !password || !name || !idCard || !phone || !role) {
    throw appError("请填写所有必填项");
  }
  if (!["student", "staff", "outside"].includes(role)) throw appError("注册角色无效");
  if (role === "student" && !studentId) throw appError("学生请填写学号");
  if ((role === "student" || role === "staff") && !college) throw appError("请填写学院");
  if (await userRepository.findByUsername(username)) throw appError("用户名已存在");
  if (await userRepository.idCardExists(idCard)) throw appError("身份证号已存在");

  const id = await userRepository.create({
    username,
    password,
    role,
    name,
    idCard,
    studentId: role === "student" ? studentId : null,
    college: role === "outside" ? null : college,
    phone
  });
  return { id, username, role, name };
}

module.exports = { login, register, publicUser };
