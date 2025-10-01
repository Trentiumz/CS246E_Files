#ifdef __INTELLISENSE___
#include <string>
#include <vector>
#include <iostream>
#else
import <string>;
import <vector>;
import <iostream>;
#endif

struct Thing {
    int *bloop;
    Thing(int *b): bloop{b} {
        std::cout << "basic constructor\n";
    }
    Thing(Thing &&other): bloop{other.bloop} {
        other.bloop = nullptr;
        std::cout << "move constructor\n";
    }
    Thing(Thing &other): bloop{new int{*other.bloop}} {
        std::cout << "copy constructor\n";
    }
    // Thing &operator=(Thing other) {
    //     std::cout << "assignment operator\n";
    //     bloop = other.bloop;
    //     return *this;
    // }
    void swap(Thing &other) {
        using std::swap;
        swap(bloop, other.bloop);
    }
    Thing &operator=(Thing &other) {
        std::cout << "assignment with lvalue operator\n";
        Thing tmp{other};
        swap(other);
        return *this;
    }
    Thing &operator=(Thing &&other) {
        std::cout << "assignment with rvalue operator\n";
        std::swap(bloop, other.bloop);
        return *this;
    }
    ~Thing() {
        std::cout << "destructor " << bloop << "\n";
        delete bloop;
    }
};

Thing makeThing(int *cur) {
    return Thing{cur};
}

int main() {
    std::cout << "==== initialize stuff\n";
    int *cur = new int{5};
    Thing t = makeThing(cur);
    std::cout << t.bloop << "\n";

    std::cout << "\n===Now we construct smt new\n";
    Thing t2(t);
    std::cout << t2.bloop << "\n";

    std::cout << "\n===now we assign rvalue\n";
    t2 = std::move(t);
    std::cout << t2.bloop << "\n";

    std::cout << "\n===now we assign lvalue\n";
    t2 = t;
    std::cout << t2.bloop << "\n";
}