/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab5 PartA
  Date: 22-12-2026
*/
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

void readMarks(int *marks, int n) {
    cout << "Enter " << n << " marks (0-100): ";
    for (int *p = marks; p < marks + n; p++) cin >> *p;
}

double average(const int *marks, int n) {
    int sum = 0;
    for (const int *p = marks; p < marks + n; p++) sum += *p;
    return static_cast<double>(sum) / n;
}

char grade(double avg) {
    if (avg >= 85) return 'A';
    if (avg >= 70) return 'B';
    if (avg >= 55) return 'C';
    if (avg >= 40) return 'D';
    return 'F';
}

// index is zero-based
void topper(const int *marks, int n, int &index, int &score) {
    index = 0;
    score = *marks;
    for (int i = 1; i < n; i++) {
        if (*(marks + i) > score) {
            score = *(marks + i);
            index = i;
        }
    }
}

void applyGrace(int *mark, int grace) {
    if (mark == nullptr) return;
    *mark += grace;
    if (*mark > 100) *mark = 100;
}

void report(const string &title, const int *marks, int n) {
    cout << "\n--- " << title << " ---" << endl;
    for (int i = 0; i < n; i++)
        cout << "Student " << i + 1 << ": " << *(marks + i) << endl;
    double avg = average(marks, n);
    int index, score;
    topper(marks, n, index, score);
    cout << fixed << setprecision(1);
    cout << "Average = " << avg << " (" << grade(avg) << "), Topper = student "
         << index + 1 << " (" << score << ")" << endl;
}

int main() {
    const int MAX = 100;
    int marks[MAX];
    int n, choice;
    cout << "Number of students (1-100): ";
    if (!(cin >> n) || n < 1 || n > MAX) return 1;
    readMarks(marks, n);
    do {
        cout << "\n1. Report 2. Grace (5 marks to below 50) 3. Re-enter marks 4. Exit\nEnter choice: ";
        if (!(cin >> choice)) break;
        switch (choice) {
            case 1:
                report("Result", marks, n);
                break;
            case 2:
                for (int *p = marks; p < marks + n; p++)
                    if (*p < 50) applyGrace(p, 5);
                report("After grace", marks, n);
                break;
            case 3:
                readMarks(marks, n);
                break;
            case 4:
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    } while (choice != 4);
    return 0;
}
