// Assignment 3: Calculator with Conditional Operator
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b;
    char op;
    cout << "Enter expression (e.g. 10 + 5): ";
    if (!(cin >> a >> op >> b)) { cout << "Invalid input" << endl; return 1; }

    bool valid = (op == '+' || op == '-' || op == '*' || op == '/' || op == '%');

    if (!valid)
        cout << "Error: invalid operator" << endl;
    else if ((op == '/' || op == '%') && b == 0)
        cout << "Error: division by zero" << endl;
    else {
        double result = (op == '+') ? a + b
                      : (op == '-') ? a - b
                      : (op == '*') ? a * b
                      : (op == '/') ? a / b
                      : fmod(a, b);   // remainder
        cout << "Result = " << result << endl;
    }
    return 0;
}
