cmake_minimum_required(VERSION 3.15)

project(PELAC VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(PELAC "PELAC.cpp")

target_include_directories(PELAC PRIVATE include)