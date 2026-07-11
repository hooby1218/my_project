const adminService = require("../services/adminService");
const bookingService = require("../services/bookingService");
const { ok, asyncHandler } = require("../middleware/errorHandler");

const bookings = asyncHandler(async (req, res) => ok(res, await adminService.listBookings()));
const users = asyncHandler(async (req, res) => ok(res, await adminService.listUsers()));
const venues = asyncHandler(async (req, res) => ok(res, await adminService.listVenues()));
const income = asyncHandler(async (req, res) => ok(res, await adminService.incomeSummary()));

const updateVenueTime = asyncHandler(async (req, res) => {
  await adminService.updateVenueTime(req.params.id, req.body.timeStart, req.body.timeEnd);
  ok(res, null, "场地时间段保存成功");
});

const publishAnnouncement = asyncHandler(async (req, res) => {
  const announcement = await adminService.publishAnnouncement(req.body.content);
  ok(res, announcement, "公告发布成功");
});

const cancelBooking = asyncHandler(async (req, res) => {
  const result = await bookingService.cancelBooking({
    bookingId: req.params.id,
    actorUserId: req.body.adminId,
    cancelledBy: "admin"
  });
  ok(res, result, "管理员已取消预约");
});

module.exports = {
  bookings,
  users,
  venues,
  income,
  updateVenueTime,
  publishAnnouncement,
  cancelBooking
};
