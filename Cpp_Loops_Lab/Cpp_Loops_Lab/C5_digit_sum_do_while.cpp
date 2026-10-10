/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: C5 - Digit sum using do-while
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    long long n;
    cout << "Enter a non-negative integer: ";
    cin >> n;
    int count = 0, sum = 0;
    do {
        sum += n % 10;
        count++;
        n /= 10;
    } while (n > 0);
    cout << "Digits = " << count << ", Sum = " << sum << endl;
    // For input 0, the while version (B1) prints Digits = 0 because its
    // condition is false at the start, so the body never runs.
    // do-while runs the body once and prints Digits = 1, which is correct.
    return 0;
}
