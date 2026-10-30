/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab3 Q1
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

void swapByRef(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int a = 5, b = 10;
    cout << "Before: a = " << a << ", b = " << b << endl;
    swapByRef(a, b);
    cout << "After: a = " << a << ", b = " << b << endl;
    return 0;
}
