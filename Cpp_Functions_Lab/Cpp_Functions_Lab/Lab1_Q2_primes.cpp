/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab1 Q2
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return false;
    return true;
}

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    for (int n = a; n <= b; n++)
        if (isPrime(n)) cout << n << " ";
    cout << endl;
    return 0;
}
