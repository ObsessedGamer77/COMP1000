#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <stack>
using namespace std;


int main() {
    vector<int> vector1 = {};
    vector1.push_back(10);
    vector1.push_back(20);
    vector1.push_back(30);
    cout << "Vector: " << vector1[0];
    cout << " " << vector1[1];
    cout << " " << vector1[2] << endl;

    map<string, int> map1;
    map1["Apple"] = 5;
    map1["Banana"] = 7;
    cout << "Map: ";
    for (const auto& entry : map1) {
        cout << entry.first << " -> " << entry.second << " ";
    }
    cout << endl;

    stack<int> stack1;
    stack1.push(1);
    stack1.push(2);
    stack1.push(3);
    cout << "Stack pop: " << stack1.top();
    stack1.pop();
    cout << " " << stack1.top();
    stack1.pop();
    cout << " " << stack1.top() << endl;
}