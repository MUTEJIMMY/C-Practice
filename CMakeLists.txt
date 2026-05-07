cmake_minimum_required(VERSION 4.1)
project(C_Practice C)

set(CMAKE_C_STANDARD 99)

add_executable(C_Practice string-functions/string_library.c
        string-functions/string_length.c)
