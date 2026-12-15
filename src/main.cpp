#include "manager.hpp"
#include "utils/logger.hpp"
#include "manager.hpp"
#include <fcntl.h>
#include <getopt.h>
#include <unistd.h>

int main(int argc, char **argv) {
  logger::Logger logger(logger::Level::INFO);
  if (argc < 2) {
    logger.fatal("argc is less than 2");
    return -1;
  }

  Manager manager {};
  int opt = 0;
  const char *shortopt = "c:d:u:";
  int option_index = 0;
  const struct option long_opts[] = {{"crd", required_argument, 0, 0},
                                     {"rd", required_argument, 0, 0},
                                     {"ud", required_argument, 0, 0},
                                     {nullptr, 0, nullptr, 0}};
  while ((opt = getopt_long(argc, argv, shortopt, long_opts, &option_index)) !=
         -1) {
        switch(opt) {
            case 'c':
                manager.create_file(optarg, 644);
                break;
            case 'd':
                manager.remove_file(optarg);
                break;
            case 'u':
                manager.update_file(optarg, argv[optind]);
                break;
            case '?':
                return 1;
            default:
                break;
        }
  }

  return 0;
}
