/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab4 Q1
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

void showAddress(int *p) {
    cout << "In showAddress: value = " << *p << ", address = " << p << endl;
}

void swapByPtr(int *a, int *b) {
    if (a == nullptr || b == nullptr) return;
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 5, y = 10;
    cout << "In main: value = " << x << ", address = " << &x << endl;
    showAddress(&x);
    cout << "Before swap: x = " << x << ", y = " << y << endl;
    swapByPtr(&x, &y);
    cout << "After swap: x = " << x << ", y = " << y << endl;
    return 0;
}
