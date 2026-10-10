/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: F4 - Even and odd split
  Date: 22-12-2026
*/
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers = {12, 7, 9, 20, 33, 46};
    vector<int> even, odd;
    for (auto x : numbers) {
        if (x % 2 == 0) even.push_back(x);
        else odd.push_back(x);
    }
    cout << "Even: ";
    for (auto x : even) cout << x << " ";
    cout << endl << "Odd: ";
    for (auto x : odd) cout << x << " ";
    cout << endl;
    return 0;
}
