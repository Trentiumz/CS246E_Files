export module student;
#ifdef __INTELLISENSE___
#include <string>
#else
import <string>;
#endif

struct Student {
    std::string name;
    Student (std::string name): name {name} {}
    // the 'other' variable itself is an lvalue, so other.name is ALSO an lvalue
    // it is pointing to an rvalue, but the variable itself is an lvalue
    Student(Student &&other): name {std::move(other.name)} {}
    Student &operator=(Student other) {
        name = std::move(other.name);
        return *this;
    }
};