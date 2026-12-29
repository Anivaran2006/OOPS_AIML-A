
#include <iostream>
using namespace std;

// Composition
class Engine {
public:
    void start() {
        cout << "Engine started" << endl;
    }
};

class Car {
    Engine e;

public:
    void startCar() {
        e.start();
        cout << "Car started using composition" << endl;
    }
};

// Inheritance
class Vehicle {
public:
    void start() {
        cout << "Vehicle started" << endl;
    }
};

class Bike : public Vehicle {
public:
    void display() {
        cout << "Bike started using inheritance" << endl;
    }
};

int main() {
    Car c;
    c.startCar();

    Bike b;
    b.start();
    b.display();

    return 0;
}
