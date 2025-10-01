export module vector;
#ifdef __INTELLISENSE___
#include <cstddef>
#else
import <cstddef>;
#endif

namespace cs246e {
	export struct vector {
		// stuff before `private:` is public

		private:
			// stuff only accessible to yourself
			int *theVector;
			size_t curSize, cap;
		public:
			vector();
			~vector();
			size_t size() const;

			// inline is a *suggestion*, the body MUST be defined here (otherwise compiler might not know what the body is)
			inline const int &operator[](size_t i) const {
				// `const` means these methods won't modify fields => can be called on const objects
				// this one runs when vector is a const
				return theVector[i]; 
			} 
			inline int &operator[](size_t i) {
				// this one runs when vector is not a const
				// this one CANNOT be called when the function is not a const
				return theVector[i]; 
			} 

			void push_back(int n);
			void pop_back();
			void dispose();

			/* this is actually USELESS -> the iterator functions *exactly* the same as a pointer
			class iterator {
				int *p;
				iterator(int *p): p{p} {}
				public:
				friend class vector;
			};

			class const_iterator {
				int *p;
				const_iterator(int *p): p{p} {}
				public:
				friend class vector;
			};
			*/

			/* This is a better way, but it uses C style instead of C++ style :(
			typedef int *iterator;
			typedef const int *const_iterator;
			*/

			using iterator = int *;
			using const_iterator = const int *;

			iterator begin() {return theVector;}
			// THIS IS LEGAL -> you are allowed to express address one position after end as long as you don't fetch
			iterator end() {return theVector + curSize;}
			const_iterator begin() const {return theVector;}
			const_iterator end() const {return theVector + curSize;}

			int &at(size_t i);
		
		// you can have multiple private sections ig...
		private:
			void increaseCap();
	};
	
}