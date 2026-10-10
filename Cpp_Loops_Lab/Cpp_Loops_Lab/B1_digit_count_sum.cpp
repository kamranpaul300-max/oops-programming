/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: B1 - Count and sum digits
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    long long n;
    cout << "Enter a positive integer: ";
    cin >> n;
    int count = 0, sum = 0;
    while (n > 0) {
        sum += n % 10;
        count++;
        n /= 10;
    }
    cout << "Digits = " << count << ", Sum = " << sum << endl;
    return 0;
}
