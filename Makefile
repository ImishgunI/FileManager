UTILS_SRC = src/utils/*.cpp
UTILS_INCLUDES = src/utils/*.hpp

SRCS = src/*.cpp
INCLUDES = src/*.hpp

compile:
	cmake -B build/ -DCMAKE_CXX_COMPILER=clang++ -DCMAKE_BUILD_TYPE=Debug
	cmake --build build/

clang-format:
	clang-format -i $(UTILS_SRC) $(UTILS_INCLUDES) $(SRCS) $(INCLUDES)

all: clang-format compile
