function ok(res, data = null, message = "操作成功") {
  res.json({ success: true, data, message });
}

function fail(res, message = "操作失败", status = 400) {
  res.status(status).json({ success: false, message });
}

function asyncHandler(fn) {
  return (req, res, next) => Promise.resolve(fn(req, res, next)).catch(next);
}

function errorHandler(error, req, res, next) {
  console.error(error);
  const status = error.status || 500;
  res.status(status).json({
    success: false,
    message: error.expose ? error.message : "服务器内部错误"
  });
}

function appError(message, status = 400) {
  const error = new Error(message);
  error.status = status;
  error.expose = true;
  return error;
}

module.exports = { ok, fail, asyncHandler, errorHandler, appError };
