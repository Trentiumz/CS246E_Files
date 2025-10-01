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

ostream &operator<<(ostream &out, const cs246e::vector &v) {
    for(size_t i = 0; i < v.size(); ++i) {
        out << v[i] << " ";
    }
    out << endl;
    return out;
}

void f(cs246e::vector &v){
    v[3] = 0;
}
void g(const cs246e::vector &v){
    cout << v[0] << endl;
    // now the below doesn't compile
    // v.itemAt(3) = 0;
}
ostream &operator<<(ostream &out, const cs246e::list &l) {
    // for(cs246e::list::const_iterator it = l.begin(); it != l.end(); ++it) {
    // ^ is equivalent to
    for(auto it = l.begin(); it != l.end(); ++it) {
        out << *it << " ";
    }
    out << endl;
    return out;
}

int main() {
    cs246e::vector v;
    v.push_back(1);
    v.push_back(3);
    v.push_back(5);
    cout << v;

    cs246e::list lst;
    lst.push_front(1);
    lst.push_front(3);
    lst.push_front(5);
    for(cs246e::list::iterator it = lst.begin(); it != lst.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;
}