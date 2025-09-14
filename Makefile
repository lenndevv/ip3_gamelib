CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17

# Files and Targets
SRC = Game.cpp GameLibrary.cpp SortingMethod.cpp SortByHours.cpp SortByTitle.cpp test.cpp demo.cpp
OBJ = $(SRC:.cpp=.o)
EXEC = demo
testEXEC = test
DELEXEC = demo.exe test.exe

# Default target (build everything)
all: build

# Build targets
build: $(EXEC)

$(EXEC): Game.o GameLibrary.o SortingMethod.o SortByHours.o SortByTitle.o demo.o
	$(CXX) $(CXXFLAGS) $^ -o $@

test_build: $(testEXEC)

$(testEXEC): Game.o GameLibrary.o SortingMethod.o SortByHours.o SortByTitle.o test.o
	$(CXX) $(CXXFLAGS) $^ -o $@

# Run targets
run: build
	./$(EXEC)

test_run: test_build
	./$(testEXEC)

# Combined build and run
build_run: build run

test_build_run: test_build test_run

# Object files
%.o: %.cpp Game.h GameLibrary.h SortingMethod.h SortByHours.h SortByTitle.h
	$(CXX) $(CXXFLAGS) -c $<

# Clean
clean:
	del -f $(OBJ) $(DELEXEC)