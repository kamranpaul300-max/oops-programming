/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab3 Q2
  Date: 22-12-2026
*/
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

void circleMeasures(double r, double &area, double &circumference) {
    const double PI = acos(-1.0);
    area = PI * r * r;
    circumference = 2 * PI * r;
}

int main() {
    double r, area, circumference;
    cout << "Enter radius: ";
    cin >> r;
    circleMeasures(r, area, circumference);
    cout << fixed << setprecision(2);
    cout << "Area = " << area << ", Circumference = " << circumference << endl;
    return 0;
}
