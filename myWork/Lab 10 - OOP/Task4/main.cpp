#include <iostream>
#include <string>
using namespace std;

class Account {
protected:
    int accountNumber;
    double balance;
public:
    Account(int number, double initialBalance) : accountNumber(number), balance(initialBalance) {}

    void deposit(double a) {
        if (a > 0) {
            balance += a;
        } else {
            cout << "Invalid deposit amount." << endl;
        }
    }

    void displayDetails() const {
        cout << "Account number: " << accountNumber << endl;
        cout << "Balance: $" << balance << endl;
    }
};

class SavingsAccount : public Account {
private:
    double interestRate;
public:
    SavingsAccount(int number, double initialBalance, double rate)
        : Account(number, initialBalance), interestRate(rate) {}

    void calculateInterest() const {
        cout << "Interest over a year: £" << balance * interestRate << endl;
    }
};

class Customer {
private:
    string name;
    Account account;
public:
    Customer(const string& customerName, int accountNumber, double initialBalance)
        : name(customerName), account(accountNumber, initialBalance) {}

    void deposit(double amount) {
        account.deposit(amount);
    }

    void displayDetails() const {
        cout << "Customer: " << name << endl;
        account.displayDetails();
    }
};

int main() {
    SavingsAccount savings(1001, 500.00, 0.05);
    savings.deposit(100.00);
    savings.displayDetails();
    savings.calculateInterest();

    cout << endl;

    Customer customer("Alex Morgan", 2002, 750.00);
    customer.deposit(50.00);
    customer.displayDetails();
}

