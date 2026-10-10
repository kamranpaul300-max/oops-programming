/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: G1 - Perfect numbers below 10,000
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    // Loop choice: for, because both ranges are known in advance.
    for (int n = 2; n < 10000; n++) {
        int sum = 0;
        for (int d = 1; d <= n / 2; d++) {
            if (n % d == 0) sum += d;
        }
        if (sum == n) cout << n << " ";
    }
    cout << endl;
    return 0;
}
