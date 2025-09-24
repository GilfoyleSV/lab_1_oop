cmake_minimum_required(VERSION 3.10)

SET(CMAKE_C_COMPILER C:/msys64/ucrt64/bin/gcc.exe)
SET(CMAKE_CXX_COMPILER C:/msys64/ucrt64/bin/g++.exe)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

project(box_capacity)

add_library(box_lib ./source/box.cpp)

add_executable(box_capacity ./source/main.cpp)
target_link_libraries(box_capacity PRIVATE box_lib)

enable_testing()

add_executable(
  test_box
  ./tests/test.cpp
)

target_link_libraries(
    test_box 
    PRIVATE 
    box_lib 
    GTest::gtest
    GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(test_box)