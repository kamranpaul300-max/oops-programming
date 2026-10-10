/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: D5 - Hollow square
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            bool border = (i == 1 || i == n || j == 1 || j == n);
            cout << (border ? "* " : "  ");
        }
        cout << endl;
    }
    return 0;
}
