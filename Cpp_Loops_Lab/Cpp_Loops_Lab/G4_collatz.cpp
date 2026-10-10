/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: G4 - Collatz sequence
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    // Loop choice: while, because the number of steps is unknown and
    // n = 1 needs no steps.
    long long n;
    cout << "Enter n: ";
    cin >> n;
    if (n < 1) {
        cout << "n must be positive" << endl;
        return 0;
    }
    int steps = 0;
    cout << n << " ";
    while (n != 1) {
        n = (n % 2 == 0) ? n / 2 : 3 * n + 1;
        cout << n << " ";
        steps++;
    }
    cout << "(" << steps << " steps)" << endl;
    return 0;
}
