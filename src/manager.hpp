#pragma once

#include <sys/stat.h>
#include <sys/types.h>

class Manager {
public:
  ~Manager();

  int create_file(const char *path, mode_t mode);
  int remove_file(const char *path);
  int update_file(const char *old_file, const char *new_file);

  int make_dir(const char* path, mode_t mode);
  int remove_dir(const char* path);

private:
  int fd = 0;
};
