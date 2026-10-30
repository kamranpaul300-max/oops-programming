/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab1 Q3
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

long long factorial(int n) {
    long long result = 1;
    for (int i = 2; i <= n; i++) result *= i;
    return result;
}

long long nCr(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() {
    int n, r;
    cout << "Enter n and r: ";
    cin >> n >> r;
    // long long factorial is valid only up to 20!
    if (r < 0 || r > n || n > 20) {
        cout << "Need 0 <= r <= n <= 20" << endl;
        return 0;
    }
    cout << nCr(n, r) << endl;
    return 0;
}
