cmake_minimum_required(VERSION 4.2)
project(untitled C)

set(CMAKE_C_STANDARD 11)

add_executable(untitled lesson_1.c
        lesson2.c lesson_3.c
        lesson_v.c)
target_link_libraries(untitled lm)
