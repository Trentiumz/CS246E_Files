export module vector;
#include <cstddef>

namespace cs246e {
	export struct vector {
		int *theVector;
		size_t curSize, cap;
        vector();
        ~vector();
        size_t size();
	};
	
	export int &itemAt(const vector &v, size_t i);
	export void push_back(vector &v, int n);
	export void pop_back(vector &v);
	export void dispose(vector &v);
}