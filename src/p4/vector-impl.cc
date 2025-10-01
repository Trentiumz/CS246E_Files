module vector;
#ifdef __INTELLISENSE___
#include "vector.cc"
#endif

void increaseCap(cs246e::vector &v) {
	if(v.curSize == v.cap) {
		int *newVector = new int[2 * v.cap];
		for(size_t i = 0; i < v.cap; ++i) {
			newVector[i] = v.theVector[i];
		}
		delete [] v.theVector;
		v.theVector = newVector;
		v.cap *= 3;
	}
}

namespace cs246e {
	size_t vector::size() { return this->curSize; }
	int &itemAt(const vector &v, size_t i) { return v.theVector[i]; }
	void push_back(vector &v, int n) {
		increaseCap(v);
		v.theVector[v.curSize++] = n;
	}
	void pop_back(vector &v) {
		if(v.curSize > 0) {
			v.curSize--;
		}
	}
	void dispose(vector &v) {
		delete [] v.theVector;
	}
    vector::vector(): theVector{new int[1]}, curSize{0}, cap{1} {}
    vector::vector::~vector() {
        delete [] theVector;
    }
}