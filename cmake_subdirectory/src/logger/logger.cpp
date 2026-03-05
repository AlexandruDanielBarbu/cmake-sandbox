#include <logger.hpp>

#include <iostream>

void alexdlog::logMessage(const std::string& msg) {
    std::cout << "[LOG] " << msg << std::endl;
}