/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab4 Q4
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

void arrayStats(const int *p, int n, double *avg, int *maxVal) {
    if (p == nullptr || n <= 0) return;
    long long sum = 0;
    int highest = *p;
    for (const int *q = p; q < p + n; q++) {
        sum += *q;
        if (*q > highest) highest = *q;
    }
    if (avg != nullptr) *avg = static_cast<double>(sum) / n;
    if (maxVal != nullptr) *maxVal = highest;
}

int main() {
    int values[] = {4, 8, 1, 9, 3};
    double avg;
    int maxVal;
    arrayStats(values, 5, &avg, &maxVal);
    cout << "Average = " << avg << ", Max = " << maxVal << endl;
    arrayStats(values, 5, nullptr, &maxVal);
    cout << "Max only = " << maxVal << endl;
    arrayStats(values, 5, &avg, nullptr);
    cout << "Average only = " << avg << endl;
    return 0;
}
