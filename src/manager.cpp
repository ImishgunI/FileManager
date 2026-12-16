#include "manager.hpp"
#include <cerrno>
#include <cstdio>
#include <cstring>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>

Manager::~Manager() { close(fd); }

int Manager::create_file(const char *path, mode_t mode) {
  if (path == nullptr) {
    std::perror("filename cannot be nullptr\n");
    return -1;
  }
  fd = creat(path, mode);
  if (fd == -1) {
    std::perror(std::strerror(errno));
    return -1;
  }
  return 0;
}

int Manager::remove_file(const char *path) {
  if (path == nullptr) {
    std::perror("filename cannot be nullptr\n");
    return -1;
  }
  int res = unlink(path);
  if (res == -1) {
    std::perror(std::strerror(errno));
    return -1;
  }
  return res;
}

int Manager::update(const char *old_filename, const char *new_filename) {
  if (old_filename == nullptr || new_filename == nullptr) {
    std::perror("File cannot be nullptr\n");
    return -1;
  }
  int res = rename(old_filename, new_filename);
  if (res == -1) {
    std::perror(std::strerror(errno));
    return -1;
  }
  return res;
}

int Manager::make_dir(const char *path, mode_t mode) {
  if (path == nullptr) {
    std::perror("Path cannot be nullptr\n");
    return -1;
  }
  int res = mkdir(path, mode);
  if (res == -1) {
    std::perror(std::strerror(errno));
    return -1;
  }
  return res;
}

int Manager::remove_dir(const char *path) {
  if (path == nullptr) {
    std::perror("Failed to remove dir, path is nullptr\n");
    return -1;
  }
  int res = rmdir(path);
  if (res == -1) {
    std::perror(std::strerror(errno));
    return -1;
  }
  return res;
}
