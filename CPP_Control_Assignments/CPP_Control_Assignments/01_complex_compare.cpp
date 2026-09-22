// Assignment 1: Complex Number Comparison
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double r1, i1, r2, i2;
    cout << "Enter real and imaginary parts of first number: ";
    cin >> r1 >> i1;
    cout << "Enter real and imaginary parts of second number: ";
    cin >> r2 >> i2;
    if (!cin) { cout << "Invalid input" << endl; return 1; }

    double m1 = sqrt(r1 * r1 + i1 * i1);
    double m2 = sqrt(r2 * r2 + i2 * i2);
    cout << "Magnitudes: " << m1 << " and " << m2 << endl;

    if (fabs(m1 - m2) <= 1e-9 * fmax(m1, m2))
        cout << "Equal" << endl;
    else if (m1 > m2)
        cout << "First complex number has the higher magnitude" << endl;
    else
        cout << "Second complex number has the higher magnitude" << endl;
    return 0;
}
