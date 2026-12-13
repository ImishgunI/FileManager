#include "logger.hpp"
#include <iostream>
#include <chrono>
#include <iomanip>

namespace logger {
    Logger::Logger(Level lvl) : lvl_(lvl) {}

    void Logger::setLevel(Level lvl) {
        this->lvl_ = lvl;
    }

    void Logger::info(const char* msg) {
        auto now = std::chrono::system_clock::now();
        auto t_c = std::chrono::system_clock::to_time_t(now);
        std::cout << std::put_time(std::localtime(&t_c), "%F %T") 
            << " [INFO]: " << msg << ". At line: " << __LINE__ << '\n';
    }

    void Logger::error(const char* msg) {
        auto now = std::chrono::system_clock::now();
        auto t_c = std::chrono::system_clock::to_time_t(now);
        std::cout << std::put_time(std::localtime(&t_c), "%F %T") 
            << " [ERROR]: " << msg << ". At line: " << __LINE__ << '\n';
    }

    void Logger::fatal(const char* msg) {
        auto now = std::chrono::system_clock::now();
        auto t_c = std::chrono::system_clock::to_time_t(now);
        std::cout << std::put_time(std::localtime(&t_c), "%F %T") 
            << " [FATAL]: " << msg << ". At line: " << __LINE__ << '\n';
    }
}
