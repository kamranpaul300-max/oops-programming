/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab3 Q3
  Date: 22-12-2026
*/
#include <iostream>
#include <utility>
using namespace std;

void sort3(int &a, int &b, int &c) {
    if (a > b) swap(a, b);
    if (b > c) swap(b, c);
    if (a > b) swap(a, b);
}

int main() {
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    sort3(a, b, c);
    cout << a << " " << b << " " << c << endl;
    return 0;
}
