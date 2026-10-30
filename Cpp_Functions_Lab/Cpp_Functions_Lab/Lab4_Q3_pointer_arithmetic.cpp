/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab4 Q3
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int sumArray(const int *p, int n) {
    int sum = 0;
    for (const int *end = p + n; p < end; p++) sum += *p;
    return sum;
}

void reverseArray(int *p, int n) {
    if (n < 2) return;
    for (int *left = p, *right = p + n - 1; left < right; left++, right--) {
        int temp = *left;
        *left = *right;
        *right = temp;
    }
}

int* findMax(int *p, int n) {
    if (n <= 0) return nullptr;
    int *best = p;
    for (int *q = p + 1; q < p + n; q++)
        if (*q > *best) best = q;
    return best;
}

int main() {
    int values[5];
    cout << "Enter 5 integers: ";
    for (int *p = values; p < values + 5; p++) cin >> *p;
    cout << "Sum = " << sumArray(values, 5) << endl;
    reverseArray(values, 5);
    cout << "Reversed: ";
    for (int *p = values; p < values + 5; p++) cout << *p << " ";
    cout << endl;
    cout << "Max = " << *findMax(values, 5) << endl;
    return 0;
}
