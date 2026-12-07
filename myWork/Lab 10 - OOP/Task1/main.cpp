#include <iostream>
#include <string>
using namespace std;

class Vehicle {
public:
    string make;
    string model;
    Vehicle(string a, string b) : make(a), model(b) {}
    void virtual displayInfo() {
        cout << "Make: " << make << ", Model: " << model << endl;
    }
};

class Car : public Vehicle {
public:
    int numberOfDoors;
    Car(string a, string b, int c) : Vehicle(a, b), numberOfDoors(c) {}
    void displayInfo() override {
        cout << "Make: " << make << ", Model: " << model << ", Number of doors: " << numberOfDoors << endl;
    }
};

class Bike : public Vehicle {
public:
    bool hasCarrier;
    Bike(string a, string b, bool c) : Vehicle(a, b), hasCarrier(c) {}
    void displayInfo() override {
        cout << "Make: " << make << ", Model: " << model << ", Has Carrier?: " << hasCarrier << endl;
    }
};

int main() {
    Car cah("Ford", "Fiesta", 3);
    cah.displayInfo();
    Bike bik("Honda", "Grom", true);
    bik.displayInfo();
}
