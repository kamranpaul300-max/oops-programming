/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: A6 - Series sum
  Date: 22-12-2026
*/
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    double sum = 0.0;
    for (int i = 1; i <= n; i++) {
        sum += 1.0 / i;
    }
    cout << "S = " << fixed << setprecision(4) << sum << endl;
    return 0;
}
