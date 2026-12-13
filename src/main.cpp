#include <iostream>
#include "utils/logger.hpp"

int main(int argc, char** argv) {
   logger::Logger logger(logger::Level::INFO);
    if (argc < 2) {
        logger.fatal("argc is less than 2");
        return -1;
    }
    std::cout << argc << " " << argv[1] << '\n';
    return 0;
}
