/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: F3 - Modify with references
  Date: 22-12-2026
*/
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<double> prices = {100, 250, 40.5, 999};
    cout << "Before: ";
    for (auto p : prices) cout << p << " ";
    cout << endl;

    // auto& refers to the real element. Without &, p is only a copy, so the
    // vector stays unchanged.
    for (auto& p : prices) p *= 1.10;

    cout << "After: ";
    for (auto p : prices) cout << p << " ";
    cout << endl;
    return 0;
}
