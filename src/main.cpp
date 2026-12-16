#include "manager.hpp"
#include "utils/logger.hpp"
#include <fcntl.h>
#include <getopt.h>
#include <unistd.h>

int main(int argc, char **argv) {
  logger::Logger logger(logger::Level::INFO);
  if (argc < 2) {
    logger.fatal("argc is less than 2");
    return -1;
  }

  Manager manager{};
  int opt = 0;
  const char *shortopt = "c:d:u:";
  int option_index = 0;
  const struct option long_opts[] = {{"crd", required_argument, nullptr, 256},
                                     {"rd", required_argument, nullptr, 257},
                                     {"ud", required_argument, nullptr, 258},
                                     {nullptr, 0, nullptr, 0}};
  while ((opt = getopt_long(argc, argv, shortopt, long_opts, &option_index)) !=
         -1) {
    switch (opt) {
    case 'c':
      manager.create_file(optarg, 644);
      break;
    case 'd':
      manager.remove_file(optarg);
      break;
    case 'u':
      manager.update(optarg, argv[optind]);
      break;
    case '?':
      return 1;
    case 256:
      manager.make_dir(optarg, 755);
      break;
    case 257:
      manager.remove_dir(optarg);
      break;
    case 258:
      manager.update(optarg, argv[optind]);
      break;
    default:
      break;
    }
  }

  return 0;
}
