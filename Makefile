compile:
	cmake -B build/ -DCMAKE_CXX_COMPILER=clang++
	cmake --build build/

clang-format:
	clang-format -i src/*cpp src/utils/*.hpp src/utils/*.cpp
