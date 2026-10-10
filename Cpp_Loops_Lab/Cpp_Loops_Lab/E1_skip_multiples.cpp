/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: E1 - Skip multiples of 3 or 7
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 50; i++) {
        if (i % 3 == 0 || i % 7 == 0) continue;
        cout << i << " ";
    }
    cout << endl;
    return 0;
}
