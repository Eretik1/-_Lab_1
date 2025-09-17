cmake_minimum_required(VERSION 3.10.0)
project(Lab_1 VERSION 0.1.0 LANGUAGES C)

set(CMAKE_C_STANDARD 11)

add_library(Lab_1 STATIC src/Lab_1.c)

target_include_directories(Lab_1 PUBLIC include)