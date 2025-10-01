CXX = g++-15
CXXFLAGS = -std=c++20 -fmodules-ts -Wall -g
CXXH = g++-15
CXXHFLAGS = -std=c++20 -fmodules-ts -c -x c++-system-header

OBJS = vector.o list.o list-impl.o main.o
all: main

prepare:
	rm -r gcm.cache ; $(CXXH) $(CXXHFLAGS) iostream fstream string cstddef initializer_list

%.o: %.cc prepare
	$(CXX) $(CXXFLAGS) -c $<

main: $(OBJS) prepare
	$(CXX) $(CXXFLAGS) $(OBJS) -o main 

clean:
	rm *.o
	rm main
	rm -r gcm.cache