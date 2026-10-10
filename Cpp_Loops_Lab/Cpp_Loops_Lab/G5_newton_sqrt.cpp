/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: G5 - Square root by Newton's method
  Date: 22-12-2026
*/
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    // Loop choice: do-while, because at least one new guess is needed before
    // two guesses can be compared.
    double x;
    cout << "Enter x (> 0): ";
    cin >> x;
    if (x <= 0) {
        cout << "x must be positive" << endl;
        return 0;
    }
    double guess = x, previous;
    int iterations = 0;
    do {
        previous = guess;
        guess = (guess + x / guess) / 2;
        iterations++;
    } while (fabs(guess - previous) >= 0.00001);
    cout << fixed << setprecision(5) << "Newton: " << guess << "  Library sqrt: " << sqrt(x) << endl;
    cout << "Iterations = " << iterations << endl;
    return 0;
}
