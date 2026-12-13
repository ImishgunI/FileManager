#include "utils/logger.hpp"
#include <getopt.h>
#include <iostream>
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h>

int main(int argc, char **argv) {
  logger::Logger logger(logger::Level::INFO);
  if (argc < 2) {
    logger.fatal("argc is less than 2");
    return -1;
  }

  int opt = 0;
  while ((opt = getopt(argc, argv, "c:d:u")) != -1) {
    switch (opt) {
    case 'c':
      std::cout << "create file\n";
      break;
    case 'd':
      std::cout << "remove file\n";
      break;
    case 'u':
      std::cout << "update file\n";
      break;
    default:
      logger.error("Unknown parametr");
      break;
    }
  }

  return 0;
}
