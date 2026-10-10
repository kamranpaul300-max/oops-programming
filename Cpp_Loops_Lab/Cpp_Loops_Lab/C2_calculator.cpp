/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: C2 - Menu-driven calculator
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    int choice;
    do {
        cout << "1. Add 2. Subtract 3. Multiply 4. Divide 5. Exit\nEnter choice: ";
        if (!(cin >> choice)) return 1;
        if (choice == 5) {
            cout << "Goodbye!" << endl;
        } else if (choice < 1 || choice > 5) {
            cout << "Invalid choice" << endl;
        } else {
            double a, b;
            cout << "Enter two numbers: ";
            if (!(cin >> a >> b)) return 1;
            switch (choice) {
                case 1: cout << "Result = " << a + b << endl; break;
                case 2: cout << "Result = " << a - b << endl; break;
                case 3: cout << "Result = " << a * b << endl; break;
                case 4:
                    if (b == 0) cout << "Error: division by zero" << endl;
                    else cout << "Result = " << a / b << endl;
                    break;
            }
        }
    } while (choice != 5);
    return 0;
}
