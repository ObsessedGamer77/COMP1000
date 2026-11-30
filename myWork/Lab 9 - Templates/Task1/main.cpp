#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Box {
    private:
        T value;
    public:
        Box(T v) : value(v) {}
        T getValue() {
            return value;
        }
};

int main() {
    Box<int> intBox(10);
    Box<double> doubleBox(6.9);
    Box<string> stringBox("Heyyy");
    cout << intBox.getValue() << endl;
    cout << doubleBox.getValue() << endl;
    cout << stringBox.getValue() << endl;
}