export module vector;
#ifdef __INTELLISENSE___
#include <cstddef>
#include <string>
#include <initializer_list>
#else
import <cstddef>;
import <string>;
import <initializer_list>;
#endif

namespace cs246e {
	export template<typename T> class vector {
		private:
			size_t curSize, cap;
			T *theVector;

			inline void clear() {
				while(curSize > 0) {
					pop_back();
				}
			}
		public:
			// we initialize RAW MEMORY here, and maintain the invariant that 0...curSize-1 are VALID objects and the rest are just bits
			inline vector(): curSize{0}, cap{1}, theVector{static_cast<T*>(operator new(sizeof(T)))} {}
			inline vector(size_t n, T x = T{}) : curSize{n}, cap{n == 0 ? 1 : n}, theVector{static_cast<T*>(operator new(n * sizeof(T)))} {
				for(size_t i = 0; i < n; ++i) {
					new(theVector + i) T(x);
				}
			}
			inline vector(const vector &other) : curSize{other.curSize}, cap{other.cap}, theVector{static_cast<T*>(operator new(other.cap * sizeof(T)))} {
				for(size_t i = 0; i < other.curSize; ++i) {
					new(theVector + i) T(other.theVector[i]);
				}
			}
			inline vector(vector &&other) : curSize{other.curSize}, cap{other.cap}, theVector{other.theVector} {
				other.theVector = nullptr;
				other.curSize = 0;
				other.cap = 0;
			}
			inline vector(std::initializer_list<T> init) : curSize{init.size()}, cap{init.size()}, theVector{static_cast<T*>(operator new(cap * sizeof(T)))} {
				size_t i = 0;
				for(const T &item : init) {
					new(theVector + i) T(item);
				}
			}
			inline vector<T> &operator=(const vector &other) {
				vector tmp(other);
				std::swap(curSize, tmp.curSize);
				std::swap(cap, tmp.cap);
				std::swap(theVector, tmp.theVector);
				return *this;
			}
			inline vector<T> &operator=(vector &&other) {
				std::swap(curSize, other.curSize);
				std::swap(cap, other.cap);
				std::swap(theVector, other.theVector);
				return *this;
			}
			inline ~vector() {
				delete [] theVector;
			}
			inline size_t size() const {
				return curSize; 
			}

			inline const T &operator[](size_t i) const {
				return theVector[i]; 
			} 
			inline T &operator[](size_t i) {
				return theVector[i]; 
			} 

			inline void push_back(T n) {
				if(curSize == cap) {
					reserve(cap * 2);
				}
				new(theVector + (n++)) T(n);
			}
			template<typename... Args> inline void emplace_back(Args&&... args) {
				if(curSize == cap) {
					reserve(cap * 2);
				}
				new(theVector + (curSize++)) T(std::forward<Args>(args...));
			}
			inline void pop_back() {
				if(curSize > 0) {
					// we need to maintain the invariant that 0...curSize-1 are VALID objects, and the rest is RAW MEMORY
					theVector[--curSize].~T();
				}
			}
			inline void dispose() {
				// Currently, delete[] theVector will CALL DESTRUCTOR on all the objects, which we shouldn't do!
				// delete [] theVector;
				clear();
				operator delete(theVector);
			}
			inline void reserve(size_t newCap) {
				if(cap < newCap ) {
					T *newVec = static_cast<T*>(operator new(newCap * sizeof(T)));
					for(size_t i = 0; i < curSize; ++i) {
						newVec[i] = theVector[i];
					}
					delete [] theVector;
					theVector = newVec;
					cap = newCap;
				}
			}

			using iterator = T *;
			using const_iterator = const T *;

			inline iterator begin() {return theVector;}
			inline iterator end() {return theVector + curSize;}
			inline const_iterator begin() const {return theVector;}
			inline const_iterator end() const {return theVector + curSize;}

			inline T &at(size_t i) {
				if(i < curSize) {
					return theVector[i];
				} else {
					// you can throw any type!!
					throw std::string{"Index out of bounds"};
				}
			}
	};
	
}