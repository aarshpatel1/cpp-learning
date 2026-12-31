#include <iostream>

class Outer {
  public:
    int a = 10;
    static int b;

    void fun() {
        // std::cout << "fun of outer class"<< std::endl;
        inner.show();
        std::cout << inner.x << std::endl;
    }

    class Inner {
      public:
        int x = 25;
        void show() {
            // std::cout << a << std::endl; // causes error. can not use non static member
            std::cout << b << std::endl; // only use static member
        }
    };

    Inner inner; // object can be created only after the class
};

int Outer::b = 20;

int main() {
    Outer outer;
    outer.fun();
    Outer::Inner x;
    x.show();
    return 0;
}