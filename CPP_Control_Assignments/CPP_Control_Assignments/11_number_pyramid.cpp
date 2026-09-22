// Assignment 11: Number Pyramid
#include <iostream>
using namespace std;

int main() {
    int rows;
    cout << "Enter number of rows (1-9): ";
    if (!(cin >> rows) || rows < 1 || rows > 9) { cout << "Invalid input" << endl; return 1; }

    for (int i = 1; i <= rows; i++) {
        for (int s = 1; s <= rows - i; s++) cout << " ";
        for (int j = 1; j <= i; j++) cout << j;
        for (int j = i - 1; j >= 1; j--) cout << j;
        cout << endl;
    }
    return 0;
}
