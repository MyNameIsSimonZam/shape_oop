cmake_minimum_required(VERSION 3.31)

project(shape_oop LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED OFF)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(shape_oop
    src/main.cpp
    src/utils.cpp
)

target_include_directories(shape_oop PRIVATE src)

target_compile_options(shape_oop PRIVATE -Wall -Wextra -Wpedantic)
