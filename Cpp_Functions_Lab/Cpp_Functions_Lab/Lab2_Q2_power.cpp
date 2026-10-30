/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab2 Q2
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int power(int base, int exp) {
    int result = 1;
    while (exp > 0) {
        result *= base;
        exp--;   // changes only the local copy
    }
    return result;
}

int main() {
    int base, exp;
    cout << "Enter base and exponent: ";
    cin >> base >> exp;
    cout << "Before call: exp = " << exp << endl;
    cout << "Result = " << power(base, exp) << endl;
    cout << "After call: exp = " << exp << endl;
    return 0;
}
