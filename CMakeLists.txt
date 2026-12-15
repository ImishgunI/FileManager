cmake_minimum_required(VERSION 3.23)
project(FileManager LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED True)

add_executable(FileManager)

target_sources(FileManager PRIVATE src/main.cpp src/utils/logger.hpp src/utils/logger.cpp src/manager.cpp src/manager.hpp)

target_compile_options(FileManager PRIVATE
    -Wall -Wextra -Werror
    $<$<CONFIG:Debug>:-O0 -g -fsanitize=address,undefined>)

target_link_options(FileManager PRIVATE
    -fsanitize=address,undefined)
