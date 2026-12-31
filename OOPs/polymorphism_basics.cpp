#include <iostream>

class Base {
  public:
    void fun1() {
        std::cout << "it is fun 1 of Base" << std::endl;
    }
    void fun2() {
        std::cout << "it is fun 2 of Base" << std::endl;
    }
};

class Derived : public Base {
  public:
    void fun2() {
        std::cout << "it is fun 2 of Derived" << std::endl;
    }
};

int main() {
    Derived d;
    d.fun1();
    d.fun2();
    return 0;
}