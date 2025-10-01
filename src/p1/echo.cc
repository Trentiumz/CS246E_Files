export module echo;
#ifdef __INTELLISENSE___
#include <iostream>
#else
import <iostream>;
#endif

export void echo(std::istream&);