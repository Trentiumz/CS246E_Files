#include <iostream>
using namespace std;

class T {
  struct T1 {
    int a, b;
   public:
    int c;
    void foo();
  };
 public:
  class T2 {
    int a, b;
   public:
    int c;
    void foo();
  };
  class T3 {
    int a;
    friend class T2;
    void foo();
  };
  void foo() {
    T1 x;
    x.a = 1;
  }
};

int main() {
}