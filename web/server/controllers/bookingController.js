const bookingService = require("../services/bookingService");
const { ok, asyncHandler } = require("../middleware/errorHandler");

const myBookings = asyncHandler(async (req, res) => {
  const rows = await bookingService.listMyBookings(Number(req.query.userId));
  ok(res, rows);
});

const create = asyncHandler(async (req, res) => {
  const result = await bookingService.createBooking(req.body);
  ok(res, result, "预约成功");
});

const cancel = asyncHandler(async (req, res) => {
  const result = await bookingService.cancelBooking({
    bookingId: req.params.id,
    actorUserId: req.body.userId,
    cancelledBy: "user"
  });
  ok(res, result, "预约取消成功");
});

module.exports = { myBookings, create, cancel };
