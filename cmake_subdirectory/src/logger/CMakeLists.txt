add_library(logger_lib STATIC)
target_sources(logger_lib
    PRIVATE
        logger.cpp
)

target_include_directories(logger_lib
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)
