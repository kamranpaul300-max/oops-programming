/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab2 Q5
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int collatzSteps(int n) {
    long long value = n;
    int steps = 0;
    while (value > 1) {
        value = (value % 2 == 0) ? value / 2 : 3 * value + 1;
        steps++;
    }
    return steps;
}

int main() {
    cout << "collatzSteps(6) = " << collatzSteps(6) << endl;
    cout << "collatzSteps(27) = " << collatzSteps(27) << endl;
    return 0;
}
