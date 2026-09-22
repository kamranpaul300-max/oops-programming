// Assignment 5: Character Classification
#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            cout << "Lowercase vowel" << endl;
            break;
        case 'A': case 'E': case 'I': case 'O': case 'U':
            cout << "Uppercase vowel" << endl;
            break;
        case '0': case '1': case '2': case '3': case '4':
        case '5': case '6': case '7': case '8': case '9':
            cout << "Digit" << endl;
            break;
        default:
            if (isalpha(static_cast<unsigned char>(ch)))
                cout << "Consonant" << endl;
            else
                cout << "Special character" << endl;
    }
    return 0;
}
