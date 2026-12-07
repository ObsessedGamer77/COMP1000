#include <iostream>
#include <string>
using namespace std;

class Animal {
public:
    void virtual speak() {
        cout << "<Insert animal sound here>" << endl;
    }
};

class Dog : public Animal {
public:
    void speak() override {
        cout << "Woof." << endl;
    }
};

class Cat : public Animal {
public:
    void speak() override {
        cout << "Meow." << endl;
    }
};

int main() {
    Animal* dawg = new Dog;
    Animal* car = new Cat;

    dawg->speak();
    car->speak();
}