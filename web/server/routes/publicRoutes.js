const router = require("express").Router();
const controller = require("../controllers/publicController");

router.get("/venues", controller.venues);
router.get("/announcement", controller.announcement);

module.exports = router;
