/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: C1 - Input validation
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    int mark;
    bool valid;
    cout << "Enter marks (0-100): ";
    do {
        if (!(cin >> mark)) return 1;   // stop on non-numeric input
        valid = (mark >= 0 && mark <= 100);
        if (!valid) cout << "Invalid! Enter marks (0-100): ";
    } while (!valid);
    cout << "Accepted: " << mark << endl;
    return 0;
}
