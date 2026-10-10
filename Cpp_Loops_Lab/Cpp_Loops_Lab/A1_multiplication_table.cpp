/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: A1 - Multiplication table
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    for (int i = 1; i <= 10; i++) {
        cout << n << " x " << i << " = " << n * i << endl;
    }
    return 0;
}
