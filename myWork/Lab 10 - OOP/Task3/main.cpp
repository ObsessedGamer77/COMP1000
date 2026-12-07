#include <iostream>
#include <string>
using namespace std;

class Address {
public:
    string street;
    string city;
    string zipCode;
    Address(string a, string b, string c) : street(a), city(b), zipCode(c) {}
};

class Person : public Address{
public:
    string name;
    int age;
    Person(string a, int b, string c, string d, string e) : Address(c, d, e), name(a), age(b) {}

    void displayInfo() {
        cout << "Name: " << name << ", Age: " << age << "\nAddress: " << street << ", " << city << ", " << zipCode << endl; 
    }
};

int main() {
    Person guy("Tim", 23, "James Street", "Plymouth", "PL4 6AP");
    guy.displayInfo();
}