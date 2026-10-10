/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: E2 - First negative
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    int value;
    bool found = false;
    cout << "Enter up to 10 integers: ";
    for (int position = 1; position <= 10 && cin >> value; position++) {
        if (value < 0) {
            cout << "First negative number " << value << " found at position " << position << endl;
            found = true;
            break;
        }
    }
    if (!found) cout << "No negative number found" << endl;
    return 0;
}
