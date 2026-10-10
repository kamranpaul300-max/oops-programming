/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: E6 - Find the bug (fixed versions)
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int main() {
    // (a) Bug: no braces, so only cout is inside the loop. i never changes
    //     and 1 is printed forever. Fix: add braces.
    int i = 1;
    while (i <= 10) {
        cout << i << " ";
        i++;
    }
    cout << endl;

    // (b) Bug: i++ moves away from the end condition. It counts upward until
    //     signed overflow (undefined behaviour). Fix: use i--.
    for (int k = 10; k >= 1; k--) {
        cout << k << " ";
    }
    cout << endl;

    // (c) Bugs: the ; after for(...) makes the loop body empty, sum is not
    //     initialised, and i no longer exists after the loop (compile error).
    int sum = 0;
    for (int k = 1; k <= 100; k++) {
        sum += k;
    }
    cout << "Sum = " << sum << endl;
    return 0;
}
