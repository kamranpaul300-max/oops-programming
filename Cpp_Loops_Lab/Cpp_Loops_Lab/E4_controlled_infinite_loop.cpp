/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: E4 - Controlled infinite loop
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    // The condition is always true, but the loop is not truly infinite:
    // break exits it when the user enters 0 (or when input fails).
    while (true) {
        long long n;
        cout << "Enter a number (0 to exit): ";
        if (!(cin >> n) || n == 0) break;
        cout << "Square = " << n * n << endl;
    }
    return 0;
}
