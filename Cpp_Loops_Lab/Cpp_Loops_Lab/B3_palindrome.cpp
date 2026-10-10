/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: B3 - Palindrome number
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    long long n, reversed = 0;
    cout << "Enter an integer: ";
    cin >> n;
    long long temp = n;
    while (temp > 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }
    // Negative numbers are not palindromes because of the minus sign
    if (n >= 0 && n == reversed) {
        cout << "Palindrome" << endl;
    } else {
        cout << "Not a palindrome" << endl;
    }
    return 0;
}
