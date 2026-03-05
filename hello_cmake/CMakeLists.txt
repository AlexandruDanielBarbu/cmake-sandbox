cmake_minimum_required(VERSION 4.3.0-rc1)

project(hello_cmake)

add_executable(hello_cmake)

target_sources(hello_cmake
    PRIVATE
        main.cpp
)