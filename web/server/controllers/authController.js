const authService = require("../services/authService");
const { ok, asyncHandler } = require("../middleware/errorHandler");

const login = asyncHandler(async (req, res) => {
  const user = await authService.login(req.body);
  ok(res, user, "登录成功");
});

const register = asyncHandler(async (req, res) => {
  const user = await authService.register(req.body);
  ok(res, user, "注册成功，请登录");
});

module.exports = { login, register };
