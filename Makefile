CXXFLAGS=-ggdb -std=c++20 -Wall -Wextra -Werror -Wfatal-errors -pedantic

all:hw1

hw1: src/main.cpp obj/String.o obj/Alloc.o src/String.h src/Alloc
	$(CXX) src/main.cpp obj/String.o obj/Alloc.o -o bin/program

obj/String.o: src/String.cpp src/String.h
	$(CXX) -c src/String.cpp -o obj/String.o

obj/Alloc.o: src/Alloc.cpp src/Alloc
	$(CXX) -c src/Alloc.cpp -o obj/Alloc.o

clean:
	rm -f obj/*.o bin/program