/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: G3 - Bank ATM simulation
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    // Loop choice: for limits the PIN to 3 attempts; do-while shows the menu
    // at least once and repeats until Exit.
    const int correctPin = 1234;
    bool authenticated = false;
    for (int attempt = 1; attempt <= 3; attempt++) {
        int pin;
        cout << "Enter PIN: ";
        if (!(cin >> pin)) return 1;
        if (pin == correctPin) {
            authenticated = true;
            break;
        }
        cout << "Wrong PIN" << endl;
    }
    if (!authenticated) {
        cout << "Session locked" << endl;
        return 0;
    }

    double balance = 10000;
    int choice;
    do {
        cout << "\n1. Balance 2. Deposit 3. Withdraw 4. Exit\nEnter choice: ";
        if (!(cin >> choice)) return 1;
        double amount;
        switch (choice) {
            case 1:
                cout << "Balance = Rs " << balance << endl;
                break;
            case 2:
                cout << "Amount: ";
                if (!(cin >> amount)) return 1;
                if (amount > 0) balance += amount;
                else cout << "Invalid amount" << endl;
                break;
            case 3:
                cout << "Amount: ";
                if (!(cin >> amount)) return 1;
                if (amount <= 0) cout << "Invalid amount" << endl;
                else if (amount > balance) cout << "Insufficient balance" << endl;
                else balance -= amount;
                break;
            case 4:
                cout << "Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    } while (choice != 4);
    return 0;
}
