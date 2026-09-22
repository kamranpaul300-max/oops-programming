// Assignment 10: Banking System with Menu
#include <iostream>
#include <limits>
using namespace std;

// Keeps asking until a number is typed. Returns false if input ends.
template <typename T>
bool readNumber(T &value) {
    while (!(cin >> value)) {
        if (cin.eof()) return false;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Please enter a number: ";
    }
    return true;
}

int main() {
    double balance = 0, amount;
    int choice = 0;

    while (choice != 4) {
        cout << "\n1. Deposit\n2. Withdraw\n3. Balance Inquiry\n4. Exit\nChoice: ";
        if (!readNumber(choice)) break;

        switch (choice) {
            case 1:
                cout << "Amount to deposit: ";
                if (!readNumber(amount)) return 0;
                if (amount <= 0) cout << "Amount must be positive" << endl;
                else {
                    balance += amount;
                    cout << "Deposited. Balance: " << balance << endl;
                }
                break;
            case 2:
                cout << "Amount to withdraw: ";
                if (!readNumber(amount)) return 0;
                if (amount <= 0) cout << "Amount must be positive" << endl;
                else if (amount > balance) cout << "Insufficient balance" << endl;
                else {
                    balance -= amount;
                    cout << "Withdrawn. Balance: " << balance << endl;
                }
                break;
            case 3:
                cout << "Balance: " << balance << endl;
                break;
            case 4:
                cout << "Thank you" << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    }
    return 0;
}
