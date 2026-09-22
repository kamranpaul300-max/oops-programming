// Assignment 4: Advanced Leap Year Checker
#include <iostream>
using namespace std;

bool isLeap(int y) {
    if (y % 4 == 0) {
        if (y % 100 == 0) {
            if (y % 400 == 0) return true;
            else return false;
        } else return true;
    } else return false;
}

int main() {
    int year;
    cout << "Enter year: ";
    if (!(cin >> year) || year <= 0) { cout << "Invalid year" << endl; return 1; }

    if (isLeap(year)) {
        cout << year << " is a leap year" << endl;
    } else {
        cout << year << " is not a leap year\nNext 5 leap years: ";
        for (int y = year + 1, count = 0; count < 5; y++) {
            if (isLeap(y)) {
                cout << y << " ";
                count++;
            }
        }
        cout << endl;
    }
    return 0;
}
