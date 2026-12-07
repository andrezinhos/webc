cmake_minimum_required(VERSION 3.15)
project(web-comp)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin)
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin)

set(XML
  src/pugiconfig.hpp
  src/pugixml.hpp
  src/pugixml.cpp
)

set(CORE_FILES
  src/document.cpp
  src/main.cpp
)

# executable files
add_executable(webc
  ${XML}
  ${CORE_FILES}
  src/main.cpp
)

target_compile_options(webc PRIVATE
  -Wall
  -O2
  -march=x86-64-v2
  -DNDEBUG
  -fno-rtti
)

#set_target_properties(webc
#  PROPERTIES INTERPROCEDURAL_OPTIMIZATION_RELEASE TRUE
#)

# general headers
target_include_directories(webc PRIVATE
  ${CMAKE_SOURCE_DIR}/src
)
