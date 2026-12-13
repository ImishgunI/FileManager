#include "utils/logger.hpp"
#include <sys/stat.h>
#include <sys/types.h>


int main(int argc, char **argv) {
  logger::Logger logger(logger::Level::INFO);
  if (argc < 2) {
    logger.fatal("argc is less than 2");
    return -1;
  }

  int r = mkdir(argv[2], S_IRUSR | S_IWUSR);
  if (r == -1) {
      logger.error("Failed to create directory");
  }
  return 0;
}
