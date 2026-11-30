#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>

template <typename T>
class Printer {
public:
	// void print(const T& value) const {
	// 	std::cout << value << '\n';
	// }

	void print(int value) const {
		std::cout << "Double of " << value << ": " << value * 2 << '\n';
	}

	void print(const std::string& value) const {
		std::string uppercase = value;
		std::transform(uppercase.begin(), uppercase.end(), uppercase.begin(),
					   [](unsigned char ch) { return static_cast<char>(std::toupper(ch)); });
		std::cout << "Uppercase of \"" << value << "\": " << uppercase << '\n';
	}
};

int main() {
	Printer<int> intPrinter;
	Printer<std::string> stringPrinter;

	intPrinter.print(5);
	stringPrinter.print(std::string("hello"));
	return 0;
}
