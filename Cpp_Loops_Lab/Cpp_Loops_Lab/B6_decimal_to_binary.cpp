/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: B6 - Decimal to binary
  Date: 22-12-2026
*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    long long n;
    cout << "Enter a non-negative integer: ";
    cin >> n;
    if (n < 0) {
        cout << "Number must be non-negative" << endl;
        return 0;
    }
    string binary = (n == 0) ? "0" : "";
    while (n > 0) {
        binary = static_cast<char>('0' + n % 2) + binary;
        n /= 2;
    }
    cout << binary << endl;
    return 0;
}
