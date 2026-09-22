// Assignment 12: Sum and Product of Digits
#include <iostream>
using namespace std;

int main() {
    long long n;
    cout << "Enter an integer: ";
    if (!(cin >> n)) { cout << "Invalid input" << endl; return 1; }

    long long sum = 0, product = 1;
    if (n == 0) product = 0;

    while (n != 0) {
        int digit = n % 10;
        if (digit < 0) digit = -digit;   // handles negative numbers
        sum += digit;
        product *= digit;
        n /= 10;
    }

    cout << "Sum of digits = " << sum << endl;
    cout << "Product of digits = " << product << endl;
    return 0;
}
