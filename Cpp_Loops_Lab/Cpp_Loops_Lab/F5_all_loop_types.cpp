/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: F5 - Print an array with all loop types
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    int values[] = {5, 10, 15, 20, 25};
    const int size = 5;

    cout << "for: ";
    for (int i = 0; i < size; i++) cout << values[i] << " ";

    cout << "\nwhile: ";
    int i = 0;
    while (i < size) {
        cout << values[i] << " ";
        i++;
    }

    cout << "\ndo-while: ";
    int j = 0;
    do {
        cout << values[j] << " ";
        j++;
    } while (j < size);

    cout << "\nrange-based for: ";
    for (auto x : values) cout << x << " ";
    cout << endl;

    // Shortest: range-based for.
    // Easiest to get wrong: while and do-while, because forgetting the update
    // causes an infinite loop. do-while also fails on an empty array.
    return 0;
}
