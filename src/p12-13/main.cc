#ifdef __INTELLISENSE___
#include <iostream>
#include "vector.cc"
#include "list.cc"
#else
import list;
import vector;
import <iostream>;
#endif

using namespace std;

ostream &operator<<(ostream &out, const cs246e::vector<int> &v) {
    for(size_t i = 0; i < v.size(); ++i) {
        out << v[i] << " ";
    }
    out << endl;
    return out;
}

// NOTE: Posn doesn't have a default constructor!!
struct Posn {
    int x, y;
    Posn(int x, int y) : x{x}, y{y} {}
};

int main() {
    cs246e::vector<int> v; // empty vector

    // these are all initializer lists
    cs246e::vector<int> w{5}; // vector of size 5
    cs246e::vector<int> x{3, 5};
    cs246e::vector<int> y{1, 2, 3, 4, 5};
    cs246e::vector y2{1, 2, 3, 4, 5}; // this also works (even without int !!)
    cs246e::vector y3(3, 2); // this also works!!

    // use parentheses to use actual constructor instead of initializer list, which takes priority
    cs246e::vector<int> z(3, 7);

    cs246e::vector<Posn> pvec; // this used to error <- no default constructor so `new T[1]` fails, but with operator new it'll work!
    pvec.emplace_back(1, 2); // construct in-place the vector
}