/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab2 Q1
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

void change(int x) {
    x *= 2;
    cout << "Inside change: " << x << endl;
}

int main() {
    int x = 10;
    change(x);
    change(x);
    cout << "Original: " << x << endl;   // unchanged: only a copy was doubled
    return 0;
}
