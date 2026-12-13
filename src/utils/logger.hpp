#pragma once

#include <cstdint>

namespace logger {

    enum class Level : uint8_t {
        INFO = 0,
        ERROR = 1,
        FATAL = 2,
    };

    class Logger {
        public:
            Logger(Level lvl);
            void setLevel(Level lvl);
            void info(const char* msg);
            void error(const char* msg);
            void fatal(const char* msg);
        private:
            Level lvl_;
    };
}
