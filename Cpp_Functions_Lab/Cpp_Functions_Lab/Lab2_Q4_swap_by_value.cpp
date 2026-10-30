/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab2 Q4
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    cout << "Inside function: a = " << a << ", b = " << b << endl;
}

int main() {
    int a = 5, b = 10;
    cout << "Before call: a = " << a << ", b = " << b << endl;
    swapByValue(a, b);
    cout << "In main after call: a = " << a << ", b = " << b << endl;
    cout << "The swap failed because only copies were swapped." << endl;
    return 0;
}
