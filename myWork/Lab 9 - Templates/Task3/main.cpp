#include <iostream>
#include <string>
using namespace std;

template <typename F, typename S>
class Pair {
    private:
        F first;
        S second;
    public:
        Pair(F first, S second) : first(first), second(second) {}
        void displayPair() {
            cout << "First = " << first << ", Second = " << second << endl;
        }
};

int main() {
    Pair<string, int> p("Age", 21);
    Pair<int, double> q(1, 3.5);
    p.displayPair();
    q.displayPair();
}