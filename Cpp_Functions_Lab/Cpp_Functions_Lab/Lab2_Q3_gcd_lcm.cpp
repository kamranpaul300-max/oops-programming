/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab2 Q3
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a < 0 ? -a : a;
}

int lcm(int a, int b) {
    if (a == 0 || b == 0) return 0;
    int result = a / gcd(a, b) * b;
    return result < 0 ? -result : result;
}

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "GCD = " << gcd(a, b) << ", LCM = " << lcm(a, b) << endl;
    cout << "Original numbers: " << a << " " << b << endl;
    return 0;
}
