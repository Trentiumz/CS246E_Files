#ifdef __INTELLISENSE___
#include <iostream>
#include <fstream>
#include "echo.cc"
#else
import <iostream>;
import <fstream>;
import echo;
#endif

int main(int argc, char *argv[]) {
	if(argc == 1) echo(std::cin);
	else {
		for(int i = 1; i < argc; ++i) {
			std::ifstream f{argv[i]};
			echo(f);
		}
	}
}