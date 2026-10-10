/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: A3 - Factorial
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n (0-20): ";
    cin >> n;
    if (n < 0 || n > 20) {
        cout << "n must be between 0 and 20" << endl;
        return 0;
    }
    // int holds only about 2.1 billion, so it overflows from 13! onwards.
    // long long holds up to 20!.
    long long factorial = 1;
    for (int i = 2; i <= n; i++) {
        factorial *= i;
    }
    cout << n << "! = " << factorial << endl;
    return 0;
}
