CXX = g++-15 
CXXFLAGS = -std=c++20 -fmodules-ts -Wall -g
CXXH = g++-15
CXXHFLAGS = -std=c++20 -fmodules-ts -c -x c++-system-header

OBJS = main.o student.o

all: main

%.o: %.cc
	$(CXX) $(CXXFLAGS) -c $<

main: $(OBJS)
	$(CXXH) $(CXXHFLAGS) iostream fstream string
	$(CXX) $(CXXFLAGS) $(OBJS) -o main 

clean:
	rm *.o