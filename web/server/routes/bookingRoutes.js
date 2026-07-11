const router = require("express").Router();
const controller = require("../controllers/bookingController");

router.get("/mine", controller.myBookings);
router.post("/", controller.create);
router.post("/:id/cancel", controller.cancel);

module.exports = router;
