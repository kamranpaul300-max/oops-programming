/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: Lab4 Q5
  Date: 22-12-2026
*/
#include <iostream>
using namespace std;

void reverseStr(char *s) {
    if (s == nullptr || *s == '\0') return;
    char *left = s;
    char *right = s;
    while (*(right + 1) != '\0') right++;
    while (left < right) {
        char temp = *left;
        *left++ = *right;
        *right-- = temp;
    }
}

int main() {
    char text[200];
    cout << "Enter a string: ";
    cin.getline(text, 200);
    reverseStr(text);
    cout << text << endl;
    return 0;
}
