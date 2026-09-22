// Assignment 2: Student Grading System (pass mark: 40 out of 100)
#include <iostream>
using namespace std;

int main() {
    double mark, total = 0;
    int failed = 0;
    cout << "Enter marks in 5 subjects (0-100): ";
    for (int i = 0; i < 5; i++) {
        if (!(cin >> mark) || mark < 0 || mark > 100) {
            cout << "Invalid marks" << endl;
            return 1;
        }
        total += mark;
        if (mark < 40) failed++;
    }

    double percent = total / 5;
    cout << "Percentage: " << percent << "%" << endl;

    if (failed > 1) {
        cout << "Repeat Year" << endl;
    } else {
        if (percent >= 80) cout << "Grade: A" << endl;
        else {
            if (percent >= 70) cout << "Grade: B" << endl;
            else {
                if (percent >= 60) cout << "Grade: C" << endl;
                else {
                    if (percent >= 40) cout << "Grade: D" << endl;
                    else cout << "Grade: F" << endl;
                }
            }
        }
    }
    return 0;
}
