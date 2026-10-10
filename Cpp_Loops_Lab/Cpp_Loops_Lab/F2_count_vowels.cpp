/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: F2 - Count vowels
  Date: 22-12-2026
*/
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string line;
    cout << "Enter a line: ";
    getline(cin, line);
    int vowels = 0;
    for (auto ch : line) {
        char lower = static_cast<char>(tolower(static_cast<unsigned char>(ch)));
        if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') vowels++;
    }
    cout << "Vowels = " << vowels << endl;
    return 0;
}
