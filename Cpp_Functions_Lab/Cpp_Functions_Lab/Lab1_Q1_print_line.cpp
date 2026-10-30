/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab1 Q1
  Date: 22-12-2026
*/
#include <iostream>
#include <string>
using namespace std;

void printLine(char ch, int n) {
    for (int i = 0; i < n; i++) cout << ch;
    cout << endl;
}

int main() {
    string name;
    cout << "Enter your name: ";
    getline(cin, name);
    int width = static_cast<int>(name.length());
    printLine('*', width);
    cout << name << endl;
    printLine('*', width);
    return 0;
}
