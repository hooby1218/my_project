const router = require("express").Router();
const controller = require("../controllers/adminController");

router.get("/bookings", controller.bookings);
router.post("/bookings/:id/cancel", controller.cancelBooking);
router.get("/users", controller.users);
router.get("/venues", controller.venues);
router.put("/venues/:id/time", controller.updateVenueTime);
router.post("/announcement", controller.publishAnnouncement);
router.get("/income", controller.income);

module.exports = router;
