add_library(printer_lib STATIC)

target_sources(printer_lib
    PUBLIC
        printer.cpp
)

target_include_directories(printer_lib
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)