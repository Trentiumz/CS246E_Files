#ifdef __INTELLISENSE___
#include "vector-impl.cc"
#include "vector.cc"
#include <iostream>
#else
import vector;
import <iostream>;
#endif

using cs246e::vector;
int main() {
	cs246e::vector v = cs246e::make_vector();
	push_back(v, 1);
	push_back(v, 10);
    // ...
	itemAt(v, 0) = 2;
    for(int i = 0; i < size(v); ++i) {
        std::cout << itemAt(v, i) << "\n";
    }
	dispose(v);
}