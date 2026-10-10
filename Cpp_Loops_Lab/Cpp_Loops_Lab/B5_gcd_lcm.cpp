/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: B5 - GCD by Euclid's method
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    long long a, b;
    cout << "Enter a and b (non-negative): ";
    cin >> a >> b;
    long long originalA = a, originalB = b;
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    long long gcd = a;
    // Divide before multiplying to reduce the risk of overflow
    long long lcm = (gcd == 0) ? 0 : originalA / gcd * originalB;
    cout << "GCD = " << gcd << ", LCM = " << lcm << endl;
    return 0;
}
