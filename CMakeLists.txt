cmake_minimum_required(VERSION 3.15)
project(PELAC VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/$<CONFIGURATION>")
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/$<CONFIGURATION>")

add_subdirectory("vendored/SDL" EXCLUDE_FROM_ALL)
add_executable(PELAC 
"src/main.cpp"
"src/include/PELAC.cpp"  
"src/include/math/PMath.cpp" 
"src/include/math/vector/vector3.cpp")
target_link_libraries(PELAC PRIVATE SDL3::SDL3)
target_include_directories(PELAC PRIVATE "src/include")