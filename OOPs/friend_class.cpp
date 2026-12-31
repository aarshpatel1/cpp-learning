#include <iostream>

// class Your;

class My {
  private:
    int a = 10;
    // friend Your;
    friend class Your;
};

class Your {
  public:
    My my;
    void display() {
        std::cout << my.a << std::endl;
    }
};

int main() {
    Your your;
    your.display();
    return 0;
}