/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: E5 - Breaking out of nested loops
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

// Way 2: return leaves both loops at once
void findWithReturn() {
    for (int i = 1; i <= 20; i++) {
        for (int j = 1; j <= 20; j++) {
            if (i * i + j * j == 225) {
                cout << "First pair: i = " << i << ", j = " << j << endl;
                return;
            }
        }
    }
    cout << "No pair found" << endl;
}

int main() {
    // Way 1: a flag checked by the outer loop
    bool found = false;
    for (int i = 1; i <= 20 && !found; i++) {
        for (int j = 1; j <= 20; j++) {
            if (i * i + j * j == 225) {
                cout << "First pair: i = " << i << ", j = " << j << endl;
                found = true;
                break;
            }
        }
    }
    findWithReturn();
    return 0;
}
