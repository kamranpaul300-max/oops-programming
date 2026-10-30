/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab1 Q5
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

int countDigits(int n) {
    int count = 0;
    do {
        count++;
        n /= 10;
    } while (n != 0);
    return count;
}

long long reverseNumber(int n) {
    long long reversed = 0;
    while (n != 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    return reversed;
}

bool isPalindrome(int n) {
    return n >= 0 && n == reverseNumber(n);
}

bool isArmstrong(int n) {
    if (n < 0) return false;
    int digits = countDigits(n);
    long long sum = 0;
    for (int temp = n; temp > 0; temp /= 10) {
        long long term = 1;
        for (int i = 0; i < digits; i++) term *= temp % 10;
        sum += term;
    }
    return sum == n;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << boolalpha;
    cout << "countDigits = " << countDigits(n) << endl;
    cout << "reverseNumber = " << reverseNumber(n) << endl;
    cout << "isPalindrome = " << isPalindrome(n) << endl;
    cout << "isArmstrong = " << isArmstrong(n) << endl;
    return 0;
}
