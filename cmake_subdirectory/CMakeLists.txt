cmake_minimum_required(VERSION 4.3.0-rc1)

project(cmake_subdirectory)


add_subdirectory(
    src/logger
    bin/logger
)
add_subdirectory(
    src/printer
    bin/printer
)

add_executable(cmake_subdir)
target_sources(cmake_subdir
    PRIVATE
        main.cpp
)

target_link_libraries(cmake_subdir
    PRIVATE
        logger_lib
        printer_lib
)