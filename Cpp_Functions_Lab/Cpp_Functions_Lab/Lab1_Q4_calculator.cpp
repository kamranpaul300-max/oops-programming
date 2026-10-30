/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab1 Q4
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
bool divide(double a, double b, double &result);

int main() {
    int choice;
    do {
        cout << "\n1. Add 2. Subtract 3. Multiply 4. Divide 5. Exit\nEnter choice: ";
        if (!(cin >> choice)) break;
        if (choice == 5) break;
        if (choice < 1 || choice > 5) {
            cout << "Invalid choice" << endl;
            continue;
        }
        double a, b, result = 0;
        cout << "Enter two numbers: ";
        if (!(cin >> a >> b)) break;
        if (choice == 1) result = add(a, b);
        else if (choice == 2) result = subtract(a, b);
        else if (choice == 3) result = multiply(a, b);
        else if (!divide(a, b, result)) {
            cout << "Error: division by zero" << endl;
            continue;
        }
        cout << "Result = " << result << endl;
    } while (true);
    return 0;
}

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
bool divide(double a, double b, double &result) {
    if (b == 0) return false;
    result = a / b;
    return true;
}
