/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: F1 - Array statistics
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    int marks[8] = {72, 85, 64, 90, 58, 77, 81, 69};
    int total = 0, highest = marks[0], lowest = marks[0];
    for (auto mark : marks) {
        total += mark;
        if (mark > highest) highest = mark;
        if (mark < lowest) lowest = mark;
    }
    cout << "Total = " << total << ", Max = " << highest << ", Min = " << lowest << endl;
    return 0;
}
