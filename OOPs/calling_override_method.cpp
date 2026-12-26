#include <iostream>

// class Base {
// public:
//   virtual void fun() {
//     std::cout << "Base class function" << std::endl;
//   }
//   void display() {
//     std::cout << "Base class display" << std::endl;
//   }
// };
//
// class Derived : public Base {
// public:
//   void fun() {
//     std::cout << "Derived class function" << std::endl;
//   }
//   void display(int x) {
//     std::cout << "Derived class display: " << x << std::endl;
//   }
// };

class BasicCar {
public:
    virtual void start() {
        std::cout << "basic car started:" << std::endl;
    }
};

class AdvancedCar : public BasicCar {
public:
    void start() {
        std::cout << "advance car started: " << std::endl;
    }
};

int main() {
    // Base *p = new Derived();
    // p->fun();
    // Derived d;
    // p->display();
    // d.Base::display();
    BasicCar *p = new AdvancedCar;
    p->start();
    return 0;
}
