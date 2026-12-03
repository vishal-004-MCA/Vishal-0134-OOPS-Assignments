#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void displayInfo() {
        cout << "Vehicle details" << endl;
    }
};

class Car : public Vehicle {
public:
    void displayInfo() {
        cout << "Car: Four wheels" << endl;
    }
};

class Bike : public Vehicle {
public:
    void displayInfo() {
        cout << "Bike: Two wheels" << endl;
    }
};

class Bus : public Vehicle {
public:
    void displayInfo() {
        cout << "Bus: Public transport vehicle" << endl;
    }
};

int main() {
    Car c;
    Bike b;
    Bus bus;
    Vehicle *ptr;

    ptr = &c;
    ptr->displayInfo();
    ptr = &b;
    ptr->displayInfo();
    ptr = &bus;
    ptr->displayInfo();
    return 0;
}
