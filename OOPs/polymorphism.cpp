#include <iostream>

class Car {
  public:
    // virtual void start() {
    //     std::cout << "Car started" << std::endl;
    // };
    virtual void start() = 0;

    void tyres() {
        std::cout << "Car has 4 tyres" << std::endl;
    }

    virtual void name() {
        std::cout << "I am a Car" << std::endl;
    }
};

class RollsRoyce : public Car {
  public:
    void start() {
        std::cout << "Rolls Royce started" << std::endl;
    }

    void tyres() {
        std::cout << "Rolls Royce has 5 tyres" << std::endl;
    }

    void name() {
        std::cout << "I am a Rolls Royce" << std::endl;
    }

    void hasUmbrella() {
        std::cout << "Rolls Royce always has an umbrella" << std::endl;
    }
};

int main() {
    Car *c = new RollsRoyce();
    c->start();
    c->tyres();
    c->name();
    // c->hasUmbrella(); // causes error

    RollsRoyce *r = new RollsRoyce();
    r->start();
    r->tyres();
    r->name();
    r->hasUmbrella();

    return 0;
}
