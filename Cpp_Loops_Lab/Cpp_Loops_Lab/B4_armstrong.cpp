/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: B4 - Armstrong number
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a 3-digit number: ";
    cin >> n;
    if (n < 100 || n > 999) {
        cout << "Please enter a 3-digit number" << endl;
        return 0;
    }
    int temp = n, sum = 0;
    while (temp > 0) {
        int digit = temp % 10;
        sum += digit * digit * digit;
        temp /= 10;
    }
    cout << (sum == n ? "Armstrong" : "Not Armstrong") << endl;
    return 0;
}
