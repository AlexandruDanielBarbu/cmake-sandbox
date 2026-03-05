cmake_minimum_required(VERSION 4.3.0-rc1)

project(hello_lib)

add_executable(hello_lib)

target_sources(hello_lib
    PRIVATE
        main.cpp
)

add_library(my_custom_lib)

target_sources(my_custom_lib
    PRIVATE
        test.cpp
    
    PUBLIC
        FILE_SET myHeaders
        TYPE HEADERS
        BASE_DIRS
            include
        FILES
            include/test.hpp
)

target_link_libraries(hello_lib PRIVATE my_custom_lib)