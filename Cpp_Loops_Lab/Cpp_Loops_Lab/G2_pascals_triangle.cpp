/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: G2 - Pascal's triangle
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;
    // Loop choice: for, because the number of rows and entries is known.
    for (int r = 0; r < n; r++) {
        for (int s = 0; s < n - r - 1; s++) cout << " ";
        long long value = 1;
        for (int k = 0; k <= r; k++) {
            cout << value << " ";
            value = value * (r - k) / (k + 1);
        }
        cout << endl;
    }
    return 0;
}
