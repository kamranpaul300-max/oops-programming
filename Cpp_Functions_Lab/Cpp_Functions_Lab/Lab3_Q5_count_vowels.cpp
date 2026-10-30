/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab3 Q5
  Date: 22-12-2026
*/
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int countVowels(const string &s) {
    int count = 0;
    for (char ch : s) {
        char c = static_cast<char>(tolower(static_cast<unsigned char>(ch)));
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') count++;
    }
    return count;
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    cout << countVowels(s) << endl;
    return 0;
}
