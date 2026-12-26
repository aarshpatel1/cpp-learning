#include <iostream>

class Car {
public:
    virtual void start() =0; //pure virtual function (must be override by derived class)

    virtual void stop() {
        std::cout << "Car is Stopped" << std::endl;
    }
};

class RollsRoyce : public Car {
public:
    void start() {
        std::cout << "Start Rolls Royce Car" << std::endl;
    }


};


class Mercedes : public Car {
public:
    void start() {
        std::cout << "Start Mercedes Car" << std::endl;
    }

    void stop() override {
        std::cout << "Stop Mercedes Car" << std::endl;
    }
};


class Lamborghini : public Car {
public:
    void start() {
        std::cout << "Start Lamborghini Car" << std::endl;
    }

    void stop() {
        std::cout << "Stop Lamborghini Car" << std::endl;
    }
};

int main() {
    Car *c = new RollsRoyce;
    c->start();
    c = new Lamborghini;
    c->start();
    return 0;
}
