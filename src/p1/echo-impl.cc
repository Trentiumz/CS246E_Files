module echo;

#ifdef __INTELLISENSE___
#include <iostream>
#else
import <iostream>;
#endif

void echo(std::istream& f) {
	char c;
	f >> std::noskipws;
	while(f >> c) std::cout << c;
}