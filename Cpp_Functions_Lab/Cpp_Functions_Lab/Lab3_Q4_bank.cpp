/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab3 Q4
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

void deposit(double &balance, double amt) {
    if (amt > 0) balance += amt;
    else cout << "Invalid amount" << endl;
}

bool withdraw(double &balance, double amt) {
    if (amt <= 0 || amt > balance) return false;
    balance -= amt;
    return true;
}

int main() {
    double balance = 0, amt;
    int choice;
    do {
        cout << "\n1. Deposit 2. Withdraw 3. Balance 4. Exit\nEnter choice: ";
        if (!(cin >> choice)) break;
        if (choice == 1 || choice == 2) {
            cout << "Amount: ";
            if (!(cin >> amt)) break;
            if (choice == 1) deposit(balance, amt);
            else if (!withdraw(balance, amt)) cout << "Withdrawal failed" << endl;
        } else if (choice == 3) {
            cout << "Balance = " << balance << endl;
        } else if (choice != 4) {
            cout << "Invalid choice" << endl;
        }
    } while (choice != 4);
    return 0;
}
