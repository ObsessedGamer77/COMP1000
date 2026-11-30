#include <iostream>
#include <string>
#include <algorithm>
using namespace std;


class Printer {
    public:
        void print(int num) {
            int doubled = num*2;
            cout << "Double of " << num << ": " << doubled << endl;
        }
        void print(string str) {
            string upperStr = str;
            transform(upperStr.begin(), upperStr.end(), upperStr.begin(), toupper);
            cout << "Uppercase of \"" << str << "\": " << upperStr << endl;
        }
};

int main() {
    Printer heyy;
    heyy.print(5);
    heyy.print("hello");
    return 0;
}