module vector;
#ifdef __INTELLISENSE___
#include "vector.cc"
#include <string>
#else
import <string>;
#endif

// increaseCap doesn't work anymore!!
// void increaseCap(cs246e::vector &v) {
// 	if(v.curSize == v.cap) {
// 		int *newVector = new int[2 * v.cap];
// 		for(size_t i = 0; i < v.cap; ++i) {
// 			newVector[i] = v.theVector[i];
// 		}
// 		delete [] v.theVector;
// 		v.theVector = newVector;
// 		v.cap *= 3;
// 	}
// }

namespace cs246e {
	size_t vector::size() const { return curSize; }
	void vector::increaseCap() {
		if(curSize == cap) {
			int *newVector = new int[3 * cap];
			for(size_t i = 0; i < cap; ++i) {
				newVector[i] = theVector[i];
			}
			delete [] theVector;
			theVector = newVector;
			cap *= 3;
		}
	}
	void vector::push_back(int n) {
		increaseCap();
		theVector[curSize++] = n;
	}
	void vector::pop_back() {
		if(curSize > 0) {
			curSize--;
		}
	}
	void vector::dispose() {
		delete [] theVector;
	}
    vector::vector(): theVector{new int[1]}, curSize{0}, cap{1} {}
    vector::vector::~vector() {
        delete [] theVector;
    }
	int &vector::at(size_t i) {
		if(i < curSize) {
			return theVector[i];
		} else {
			// you can throw any type!!
			throw std::string{"Index out of bounds"};
		}
	}
}