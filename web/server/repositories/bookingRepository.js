const { query } = require("../config/db");

const bookingSelect = `
  SELECT b.id, b.user_id, b.venue_id,
         DATE_FORMAT(b.date, '%Y-%m-%d') AS date,
         TIME_FORMAT(b.time_start, '%H:%i') AS time_start,
         TIME_FORMAT(b.time_end, '%H:%i') AS time_end,
         b.people_count, b.price, b.status, b.cancelled_by, b.created_at,
         u.name AS user_name, u.username, v.name AS venue_name, v.type AS venue_type
  FROM bookings b
  JOIN users u ON u.id = b.user_id
  JOIN venues v ON v.id = b.venue_id
`;

async function listAll() {
  return query(`${bookingSelect} ORDER BY b.date DESC, b.time_start DESC, b.id DESC`);
}

async function listByUser(userId) {
  return query(`${bookingSelect} WHERE b.user_id = :userId ORDER BY b.id DESC`, { userId });
}

async function activeForVenueDate(venueId, date, connection = null) {
  const sql = `
    SELECT id, user_id, venue_id,
           DATE_FORMAT(date, '%Y-%m-%d') AS date,
           TIME_FORMAT(time_start, '%H:%i') AS time_start,
           TIME_FORMAT(time_end, '%H:%i') AS time_end,
           people_count, price, status, cancelled_by, created_at
    FROM bookings
    WHERE venue_id = :venueId AND date = :date AND status = 'active'
    ORDER BY time_start
  `;
  if (connection) {
    const [rows] = await connection.execute(sql, { venueId, date });
    return rows;
  }
  return query(sql, { venueId, date });
}

async function findById(id, connection = null) {
  const sql = `
    SELECT id, user_id, venue_id,
           DATE_FORMAT(date, '%Y-%m-%d') AS date,
           TIME_FORMAT(time_start, '%H:%i') AS time_start,
           TIME_FORMAT(time_end, '%H:%i') AS time_end,
           people_count, price, status, cancelled_by, created_at
    FROM bookings
    WHERE id = :id
    LIMIT 1
  `;
  const [rows] = connection
    ? await connection.execute(sql, { id })
    : [await query(sql, { id })];
  return rows[0] || null;
}

async function create(booking, connection) {
  const [result] = await connection.execute(
    `INSERT INTO bookings
      (user_id, venue_id, date, time_start, time_end, people_count, price, status)
     VALUES
      (:userId, :venueId, :date, :timeStart, :timeEnd, :peopleCount, :price, 'active')`,
    booking
  );
  return result.insertId;
}

async function incomeRows(today, tomorrow) {
  return query(
    `${bookingSelect}
     WHERE b.date IN (:today, :tomorrow)
     ORDER BY b.date, b.time_start, b.id`,
    { today, tomorrow }
  );
}

module.exports = { listAll, listByUser, activeForVenueDate, findById, create, incomeRows };
