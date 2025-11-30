#include <iostream>
#include <string>
using namespace std;

class Vehicle {
private:
    string brand;
    string model;

public:
    Vehicle(string b, string m) {
        brand = b;
        model = m;
    }

    virtual void displayInfo() {
        cout << "Brand: " << brand << ", Model: " << model;
    }
};

class Car : public Vehicle {
private:
    int numDoors;

public:
    Car(string b, string m, int d) : Vehicle(b, m) {
        numDoors = d;
    }

    void displayInfo() override {
        Vehicle::displayInfo();
        cout << ", Doors: " << numDoors << endl;
    }
};

class Motorcycle : public Vehicle {
private:
    string handleType;

public:
    Motorcycle(string b, string m, string h) : Vehicle(b, m) {
        handleType = h;
    }

    void displayInfo() override {
        Vehicle::displayInfo();
        cout << ", Handle: " << handleType << endl;
    }
};

int main() {
    Car myCar("Toyota", "Corolla", 4);
    Motorcycle myMoto("Yamaha", "R1", "Sport");

    myCar.displayInfo();
    myMoto.displayInfo();

    return 0;
}
