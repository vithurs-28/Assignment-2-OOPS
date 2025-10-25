// Q9.cpp - BankAccount with encapsulation and safety checks
#include <bits/stdc++.h>
using namespace std;

class BankAccount {
private:
    string owner;
    long long accNumber;
    double balance;

public:
    BankAccount(const string& ownerName, long long accNo, double initial = 0.0)
        : owner(ownerName), accNumber(accNo), balance(initial) {}

    void deposit(double amount) {
        if (amount <= 0) {
            cout << "Invalid deposit amount\n";
            return;
        }
        balance += amount;
        cout << "Deposited: " << amount << "\n";
    }

    bool withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid withdrawal amount\n";
            return false;
        }
        if (amount > balance) {
            cout << "Insufficient funds\n";
            return false;
        }
        balance -= amount;
        cout << "Withdrew: " << amount << "\n";
        return true;
    }

    void display() const {
        cout << "Owner: " << owner << "\nAccount No: " << accNumber << "\nBalance: " << balance << "\n";
    }

    double getBalance() const { return balance; } // safe read-only accessor
};

int main() {
    BankAccount acc("Ankit", 1234567890LL, 500.0);
    acc.display();
    acc.deposit(200.0);
    acc.withdraw(100.0);
    acc.withdraw(1000.0); // should fail
    acc.display();
    return 0;
}
