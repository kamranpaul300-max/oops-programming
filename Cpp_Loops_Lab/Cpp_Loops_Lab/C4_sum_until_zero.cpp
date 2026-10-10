/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: C4 - Sum until zero
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    int value;
    long long positive = 0, negative = 0;
    cout << "Enter integers (0 to stop): ";
    do {
        if (!(cin >> value)) break;
        if (value > 0) positive += value;
        else negative += value;
    } while (value != 0);
    cout << "Positive sum = " << positive << ", Negative sum = " << negative << endl;
    return 0;
}
