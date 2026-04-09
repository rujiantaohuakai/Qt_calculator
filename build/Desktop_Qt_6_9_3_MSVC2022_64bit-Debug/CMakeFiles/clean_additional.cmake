# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\QtCalculate_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\QtCalculate_autogen.dir\\ParseCache.txt"
  "QtCalculate_autogen"
  )
endif()
