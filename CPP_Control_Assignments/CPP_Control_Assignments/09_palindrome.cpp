// Assignment 9: Palindrome Number Checker
#include <iostream>
using namespace std;

bool isPalindrome(int n) {
    if (n < 0) return false;
    long long rev = 0;
    int temp = n;
    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }
    return rev == n;
}

int main() {
    int num, low, high;
    cout << "Enter a number: ";
    if (!(cin >> num)) { cout << "Invalid input" << endl; return 1; }
    cout << num << (isPalindrome(num) ? " is" : " is not") << " a palindrome" << endl;

    cout << "Enter range (start end): ";
    if (!(cin >> low >> high) || low > high) { cout << "Invalid range" << endl; return 1; }

    cout << "Palindromes: ";
    for (long long i = low; i <= high; i++)
        if (isPalindrome(static_cast<int>(i))) cout << i << " ";
    cout << endl;
    return 0;
}
