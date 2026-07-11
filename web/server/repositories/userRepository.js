const { query } = require("../config/db");

async function findByUsername(username) {
  const rows = await query("SELECT * FROM users WHERE username = :username LIMIT 1", { username });
  return rows[0] || null;
}

async function findById(id, connection = null) {
  const sql = "SELECT * FROM users WHERE id = :id LIMIT 1";
  const [rows] = connection
    ? await connection.execute(sql, { id })
    : [await query(sql, { id })];
  return rows[0] || null;
}

async function idCardExists(idCard) {
  const rows = await query("SELECT id FROM users WHERE id_card = :idCard LIMIT 1", { idCard });
  return rows.length > 0;
}

async function create(user) {
  const result = await query(
    `INSERT INTO users
      (username, password, role, name, id_card, student_id, college, phone, balance)
     VALUES
      (:username, :password, :role, :name, :idCard, :studentId, :college, :phone, 1000.00)`,
    user
  );
  return result.insertId;
}

async function listNonAdmins() {
  return query(
    `SELECT id, username, role, name, id_card, student_id, college, phone,
            balance, cancel_count, cancel_month, created_at
     FROM users
     WHERE role <> 'admin'
     ORDER BY id DESC`
  );
}

module.exports = { findByUsername, findById, idCardExists, create, listNonAdmins };
