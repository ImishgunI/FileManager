#include "manager.hpp"
#include <cstdio>
#include <fcntl.h>
#include <unistd.h>
#include <cerrno>
#include <string.h>


Manager::~Manager() {
    close(fd);
}

int Manager::create_file(const char* path, mode_t mode) {
    if (path == nullptr) {
        std::perror("filename cannot be nullptr\n");
        return -1;
    }
    fd = creat(path, mode);
    if (fd == -1) {
        std::perror(strerror(errno));
        return -1;
    }
    return 0;
}

int Manager::remove_file(const char* path) {
    if (path == nullptr) {
        std::perror("filename cannot be nullptr\n");
        return -1;
    }
    int res = unlink(path);
    if (res == -1) {
        std::perror(strerror(errno));
        return -1;
    }
    return 0;
}

int Manager::update_file(const char* old_filename, const char* new_filename) {
    if (old_filename == nullptr || new_filename == nullptr) {
        std::perror("File cannot be nullptr\n");
        return -1;
    }
    int res = rename(old_filename, new_filename);
    if (res == -1) {
        std::perror(strerror(errno));
        return -1;
    }
    return 0;
}
