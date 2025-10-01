export module student;
#ifdef __INTELLISENSE___
#include <string>
#else
import <string>;
#endif

export struct Student {
    int assns, mt, final;
    std::string name; // an object
    Student(std::string name, int assns=0, int mt=0, int final=0) {
        this->name = name;
        this->assns = assns;
        this->mt = mt;
        this->final = final;
    }
    Student(std::string name, int assns, int mt, int final): name{name}, assns{assns}, mt{mt}, final{final} {

    }

    float grade() {
        return assns * 0.4 + mt * 0.2 + final * 0.4;
    }
};