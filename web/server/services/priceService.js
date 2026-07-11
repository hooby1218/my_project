function hoursBetween(start, end) {
  const [sh, sm] = start.split(":").map(Number);
  const [eh, em] = end.split(":").map(Number);
  return ((eh * 60 + em) - (sh * 60 + sm)) / 60;
}

function calcPrice(venue, userRole, timeStart, timeEnd, peopleCount) {
  let basePrice = Number(venue.price);
  if (venue.type === "swimming") {
    basePrice *= Number(peopleCount || 1);
  } else {
    basePrice *= hoursBetween(timeStart, timeEnd);
  }

  if (userRole === "student") return Number((basePrice * 0.25).toFixed(2));
  if (userRole === "staff") return Number((basePrice * 0.5).toFixed(2));
  return Number(basePrice.toFixed(2));
}

module.exports = { calcPrice, hoursBetween };
