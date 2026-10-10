/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: D1 - Right-angled triangle of stars
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) cout << "* ";
        cout << endl;
    }
    return 0;
}
