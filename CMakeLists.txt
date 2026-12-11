cmake_minimum_required(VERSION 3.14)
project(GamesTemplatedLibrary)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(vendor/Catch2)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
add_executable(gtl_sample main.cpp)
target_link_libraries(gtl_sample PRIVATE Catch2::Catch2WithMain)