/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: D7 - Multiplication grid
  Date: 22-12-2026
*/
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= 10; j++) cout << setw(4) << i * j;
        cout << endl;
    }
    return 0;
}
