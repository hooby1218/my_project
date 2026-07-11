const venueRepository = require("../repositories/venueRepository");
const adminService = require("../services/adminService");
const { ok, asyncHandler } = require("../middleware/errorHandler");

const venues = asyncHandler(async (req, res) => {
  ok(res, await venueRepository.list(req.query.type || null));
});

const announcement = asyncHandler(async (req, res) => {
  ok(res, await adminService.getAnnouncement());
});

module.exports = { venues, announcement };
