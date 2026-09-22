// Assignment 8: Multi-Level Discount System
#include <iostream>
using namespace std;

int main() {
    double amount;
    cout << "Enter purchase amount (Rs): ";
    if (!(cin >> amount) || amount < 0) { cout << "Invalid amount" << endl; return 1; }

    // below 100: 0%, 100-500: 10%, above 500 to 1000: 15%, above 1000: 20%
    int rate = (amount < 100) ? 0
             : (amount <= 500) ? 10
             : (amount <= 1000) ? 15
             : 20;

    double discount = amount * rate / 100;
    cout << "Discount (" << rate << "%): Rs " << discount << endl;
    cout << "Total price: Rs " << amount - discount << endl;
    return 0;
}
