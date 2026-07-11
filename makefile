CXX=g++
CXXFLAGS=-Iinclude -std=c++17

SRC=src/Book.cpp src/Member.cpp src/Library.cpp src/main.cpp
OBJ=$(SRC:.cpp=.o)

all: library_app

library_app: $(OBJ)
    $(CXX) $(CXXFLAGS) -o library_app $(OBJ)

clean:
    rm -f src/*.o library_app
