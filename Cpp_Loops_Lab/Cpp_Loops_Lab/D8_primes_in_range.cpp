/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: D8 - Primes in a range
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter a and b: ";
    cin >> a >> b;
    for (int n = (a < 2 ? 2 : a); n <= b; n++) {
        bool prime = true;
        for (int i = 2; i <= n / i; i++) {
            if (n % i == 0) {
                prime = false;
                break;
            }
        }
        if (prime) cout << n << " ";
    }
    cout << endl;
    return 0;
}
