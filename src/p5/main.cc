#ifdef __INTELLISENSE___
#include "student.cc"
#include <iostream>
#else
import student;
import <iostream>;
#endif

struct Node {
    int defVal;
};

struct Node2 {
    int defVal;
    Node2(int val) {
        this->defVal = val;
    }
};

int main() {
    Student s("My cheeeetos", 60, 70, 80);
    Student t("yadayada");
    Node n; // valid as node always has a default constructor which does nothing
    // Node2 n2; is invalid as we defined our own constructor
    std::cout << n.defVal << "\n";
    std::cout << t.grade() << "\n";
    std::cout << s.grade() << "\n";
}