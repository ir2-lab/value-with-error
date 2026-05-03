cmake_minimum_required(VERSION 3.15)
project(value_with_error)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(value_with_error test.cpp)
target_include_directories(value_with_error PRIVATE include)
