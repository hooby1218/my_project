const { query } = require("../config/db");

async function list(type = null) {
  const selectSql = `
    SELECT id, name, type, price, capacity, is_open,
           TIME_FORMAT(time_start, '%H:%i') AS time_start,
           TIME_FORMAT(time_end, '%H:%i') AS time_end,
           created_at
    FROM venues
  `;
  if (type) {
    return query(`${selectSql} WHERE type = :type ORDER BY id`, { type });
  }
  return query(`${selectSql} ORDER BY id`);
}

async function findById(id, connection = null) {
  const sql = `
    SELECT id, name, type, price, capacity, is_open,
           TIME_FORMAT(time_start, '%H:%i') AS time_start,
           TIME_FORMAT(time_end, '%H:%i') AS time_end,
           created_at
    FROM venues
    WHERE id = :id
    LIMIT 1
  `;
  const [rows] = connection
    ? await connection.execute(sql, { id })
    : [await query(sql, { id })];
  return rows[0] || null;
}

async function updateTime(id, timeStart, timeEnd) {
  await query(
    "UPDATE venues SET time_start = :timeStart, time_end = :timeEnd WHERE id = :id",
    { id, timeStart, timeEnd }
  );
}

module.exports = { list, findById, updateTime };
