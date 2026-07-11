const { transaction } = require("../config/db");
const bookingRepository = require("../repositories/bookingRepository");
const userRepository = require("../repositories/userRepository");
const venueRepository = require("../repositories/venueRepository");
const { appError } = require("../middleware/errorHandler");
const { calcPrice, hoursBetween } = require("./priceService");

function toDateString(date = new Date()) {
  const year = date.getFullYear();
  const month = String(date.getMonth() + 1).padStart(2, "0");
  const day = String(date.getDate()).padStart(2, "0");
  return `${year}-${month}-${day}`;
}

function thisMonth() {
  return toDateString().slice(0, 7);
}

function isTodayOrTomorrow(dateText) {
  const today = new Date();
  const tomorrow = new Date();
  tomorrow.setDate(today.getDate() + 1);
  return dateText === toDateString(today) || dateText === toDateString(tomorrow);
}

function overlaps(start, end, existsStart, existsEnd) {
  return start < existsEnd && end > existsStart;
}

async function listMyBookings(userId) {
  return bookingRepository.listByUser(userId);
}

async function createBooking(input) {
  const userId = Number(input.userId);
  const venueId = Number(input.venueId);
  const date = String(input.date || "");
  const timeStart = String(input.timeStart || "");
  const timeEnd = String(input.timeEnd || "");
  const peopleCount = Math.max(Number(input.peopleCount || 1), 1);

  if (!userId || !venueId || !date || !timeStart || !timeEnd) throw appError("预约信息不完整");
  if (!isTodayOrTomorrow(date)) throw appError("只能预约今天和明天");
  if (hoursBetween(timeStart, timeEnd) <= 0) throw appError("结束时间必须大于开始时间");

  return transaction(async (connection) => {
    const user = await userRepository.findById(userId, connection);
    const venue = await venueRepository.findById(venueId, connection);
    if (!user) throw appError("用户不存在", 404);
    if (!venue || !venue.is_open) throw appError("场地不可预约", 404);
    if (timeStart < venue.time_start || timeEnd > venue.time_end) {
      throw appError(`该场地可预约时间为 ${venue.time_start}~${venue.time_end}`);
    }

    const month = thisMonth();
    if (user.cancel_month === month && user.cancel_count >= 2) {
      throw appError("您本月取消预约已达到 2 次，本月无法再次预约");
    }

    const existing = await bookingRepository.activeForVenueDate(venueId, date, connection);
    if (existing.some((item) => overlaps(timeStart, timeEnd, item.time_start, item.time_end))) {
      throw appError("该场地此时段已被预约");
    }

    const price = calcPrice(venue, user.role, timeStart, timeEnd, peopleCount);
    if (Number(user.balance) < price) throw appError(`余额不足，当前余额：¥${Number(user.balance).toFixed(2)}`);

    const bookingId = await bookingRepository.create({
      userId,
      venueId,
      date,
      timeStart,
      timeEnd,
      peopleCount,
      price
    }, connection);

    await connection.execute(
      "UPDATE users SET balance = balance - :price WHERE id = :userId",
      { price, userId }
    );

    return { bookingId, price };
  });
}

async function cancelBooking({ bookingId, actorUserId, cancelledBy }) {
  if (!["user", "admin"].includes(cancelledBy)) throw appError("取消来源无效");

  return transaction(async (connection) => {
    const booking = await bookingRepository.findById(Number(bookingId), connection);
    if (!booking) throw appError("预约不存在", 404);
    if (booking.status !== "active") throw appError("该预约已取消");
    if (cancelledBy === "user" && Number(booking.user_id) !== Number(actorUserId)) {
      throw appError("只能取消自己的预约", 403);
    }

    const refundRate = cancelledBy === "admin" ? 0.7 : 0.9;
    const refund = Number((Number(booking.price) * refundRate).toFixed(2));
    const month = thisMonth();

    if (cancelledBy === "user") {
      const user = await userRepository.findById(actorUserId, connection);
      if (user.cancel_month !== month) {
        await connection.execute(
          "UPDATE users SET cancel_month = :month, cancel_count = 0 WHERE id = :userId",
          { month, userId: actorUserId }
        );
        user.cancel_count = 0;
      }
      if (user.cancel_count >= 2) throw appError("本月您已取消 2 次，无法再次取消");
      await connection.execute(
        "UPDATE users SET balance = balance + :refund, cancel_count = cancel_count + 1 WHERE id = :userId",
        { refund, userId: actorUserId }
      );
    } else {
      await connection.execute(
        "UPDATE users SET balance = balance + :refund WHERE id = :userId",
        { refund, userId: booking.user_id }
      );
    }

    await connection.execute(
      "UPDATE bookings SET status = 'cancelled', cancelled_by = :cancelledBy WHERE id = :bookingId",
      { cancelledBy, bookingId }
    );

    return { refund };
  });
}

module.exports = { listMyBookings, createBooking, cancelBooking, toDateString };
