#include "utils/logger.hpp"
#include <cerrno>
#include <fcntl.h>
#include <getopt.h>
#include <iostream>
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h>
#include <stdio.h>
#include <string.h>

int create_file(const char *path, mode_t mode);
int remove_file(const char *path);
int update_file(const char *old_file, const char *new_file);

int main(int argc, char **argv) {
  logger::Logger logger(logger::Level::INFO);
  if (argc < 2) {
    logger.fatal("argc is less than 2");
    return -1;
  }

  int fd = 0;
  int opt = 0;
  const char *shortopt = "c:d:u";
  int option_index = 0;
  const struct option long_opts[] = {{"crd", required_argument, 0, 0},
                                     {"rd", required_argument, 0, 0},
                                     {"ud", required_argument, 0, 0},
                                     {nullptr, 0, nullptr, 0}};
  while ((opt = getopt_long(argc, argv, shortopt, long_opts, &option_index)) !=
         -1) {
    switch (opt) {
    case 'c':
      fd = create_file(optarg, 0644);
      close(fd);
      logger.info("File was created");
      break;
    case 'd':
      remove_file(optarg);
      logger.info("File was deleted");
      break;
    case 'u': 
      update_file(optarg, "test1.txt");
     break;
    case '?':
        return 1;
    default:
      break;
    }
  }

  return 0;
}

int create_file(const char *path, mode_t mode) {
  int fd = creat(path, mode);
  if (fd == -1) {
    std::cerr << "Failed to create file\n";
    return fd;
  }
  return fd;
}

int remove_file(const char *path) {
  std::remove(path);
  return 0;
}

int update_file(const char *old_file, const char *new_file) {
    int res = 0;
  if (old_file != nullptr || new_file != nullptr) {
      res = rename(old_file, new_file);
      if (res == -1) {
          std::cerr << "Failed to rename file: " << strerror(errno) << "\n";
          std::cerr << "Old file: " << old_file << " New file: " << new_file << '\n';
          return res;
      }
  }
  return res;
}
