compile:
	cmake -B build/ -DCMAKE_CXX_COMPILER=clang++ -DCMAKE_BUILD_TYPE=Debug
	cmake --build build/

clang-format:
	clang-format -i src/*cpp src/utils/*.hpp src/utils/*.cpp

all: clang-format compile
