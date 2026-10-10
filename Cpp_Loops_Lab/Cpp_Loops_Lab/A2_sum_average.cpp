/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: A2 - Sum and average
  Date: 22-12-2026
*/
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "Enter N: ";
    cin >> n;
    if (n <= 0) {
        cout << "N must be positive" << endl;
        return 0;
    }
    long long sum = 0;
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;
        sum += value;
    }
    double average = static_cast<double>(sum) / n;
    cout << "Sum = " << sum << ", Average = " << fixed << setprecision(2) << average << endl;
    return 0;
}
