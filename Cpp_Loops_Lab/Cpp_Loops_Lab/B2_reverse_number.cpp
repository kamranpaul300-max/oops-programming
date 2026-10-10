/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: B2 - Reverse a number
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    long long n, reversed = 0;
    cout << "Enter an integer: ";
    cin >> n;
    while (n != 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    cout << reversed << endl;
    return 0;
}
