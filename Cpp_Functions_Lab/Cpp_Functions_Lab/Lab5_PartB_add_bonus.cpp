/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab5 PartB
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int addBonusVal(int m) { return m + 10; }
void addBonusRef(int &m) { m += 10; }
void addBonusPtr(int *m) { if (m != nullptr) *m += 10; }

int main() {
    int a = 60, b = 60, c = 60;
    int returned = addBonusVal(a);
    addBonusRef(b);
    addBonusPtr(&c);
    cout << "By value: original = " << a << ", returned = " << returned << endl;
    cout << "By reference: " << b << endl;
    cout << "By pointer: " << c << endl;
    return 0;
}
