// Assignment 6: Quadratic Equation Solver
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter a, b, c: ";
    if (!(cin >> a >> b >> c)) { cout << "Invalid input" << endl; return 1; }

    bool valid = (a != 0) ? true : false;

    if (!valid) {
        cout << "Invalid: 'a' must not be zero" << endl;
    } else {
        double d = b * b - 4 * a * c;
        if (d >= 0) {
            if (d > 0) {
                cout << "Roots are real and distinct: "
                     << (-b + sqrt(d)) / (2 * a) << " and "
                     << (-b - sqrt(d)) / (2 * a) << endl;
            } else {
                cout << "Roots are real and equal: " << -b / (2 * a) << endl;
            }
        } else {
            double real = -b / (2 * a);
            double imag = sqrt(-d) / (2 * fabs(a));
            cout << "Roots are imaginary: " << real << " + " << imag << "i and "
                 << real << " - " << imag << "i" << endl;
        }
    }
    return 0;
}
