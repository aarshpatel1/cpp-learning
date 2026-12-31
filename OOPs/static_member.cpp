#include <iostream>

class Test {
  private:
    int a, b;

  public:
    static int count;

    Test() {
        a = 10;
        b = 10;
        count++;
    }

    // static member function can only use static variables
    static int getCount() {
        // a++; // causes error becuase 'a' is non static member
        return count;
    }
};

// static member MUST be declared and it must be declared OUTSIDE of the class
int Test::count = 0;

// a normal global variable
int count = 0;

int main() {
    std::cout << "initial count: " << Test::getCount() << std::endl;
    Test t1;
    Test t2;
    // std::cout << "initial count: " << Test::getCount() << std::endl;
    std::cout << "static data member (only accessible by Test class t1): " << t1.count << std::endl;
    std::cout << "static data member (only accessible by Test class t2): " << t2.count << std::endl;
    std::cout << "static data member (only accessible by Test class): " << Test::count << std::endl;
    std::cout << "normal global variable: " << count << std::endl;

    t1.count = 20;
    std::cout << "static data member (only accessible by Test class t2): " << t2.count << std::endl;

    return 0;
}