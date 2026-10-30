/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab3 Q6
  Date: 22-12-2026
*/
#include <iostream>
#include <iomanip>
using namespace std;

// Assumes non-negative values
void normalizeTime(int &h, int &m, int &s) {
    m += s / 60;
    s %= 60;
    h += m / 60;
    m %= 60;
}

int main() {
    int h, m, s;
    cout << "Enter h m s: ";
    cin >> h >> m >> s;
    normalizeTime(h, m, s);
    cout << h << ":" << setfill('0') << setw(2) << m << ":" << setw(2) << s << endl;
    return 0;
}
