/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: B7 - Sentinel-controlled input
  Date: 22-12-2026
*/
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int mark, count = 0, highest = 0, lowest = 0;
    long long total = 0;
    cout << "Enter marks (-1 to stop): ";
    while (cin >> mark && mark != -1) {
        if (count == 0 || mark > highest) highest = mark;
        if (count == 0 || mark < lowest) lowest = mark;
        total += mark;
        count++;
    }
    if (count == 0) {
        cout << "No marks entered" << endl;
        return 0;
    }
    cout << "Count = " << count << ", Highest = " << highest << ", Lowest = " << lowest
         << ", Average = " << fixed << setprecision(2)
         << static_cast<double>(total) / count << endl;
    return 0;
}
