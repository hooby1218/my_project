# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "")
  file(REMOVE_RECURSE
  "CMakeFiles\\SportsVenueBookingSystem_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\SportsVenueBookingSystem_autogen.dir\\ParseCache.txt"
  "SportsVenueBookingSystem_autogen"
  )
endif()
