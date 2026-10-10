/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: A5 - Prime check
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    long long n;
    cout << "Enter n: ";
    cin >> n;
    if (n < 2) {
        cout << n << " is not prime" << endl;
        return 0;
    }
    long long divisor = 0;
    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            divisor = i;
            break;
        }
    }
    if (divisor == 0) {
        cout << n << " is prime" << endl;
    } else {
        cout << n << " is not prime (divisible by " << divisor << ")" << endl;
    }
    return 0;
}
