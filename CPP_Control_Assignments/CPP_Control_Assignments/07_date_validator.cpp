// Assignment 7: Date Validator and Day of the Week
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    cout << "Enter date (DD-MM-YYYY): ";
    cin >> s;

    bool formatOk = (s.length() == 10);
    for (int i = 0; formatOk && i < 10; i++) {
        if (i == 2 || i == 5) formatOk = (s[i] == '-');
        else formatOk = isdigit(static_cast<unsigned char>(s[i]));
    }
    if (!formatOk) { cout << "Invalid format" << endl; return 1; }

    int d = stoi(s.substr(0, 2));
    int m = stoi(s.substr(3, 2));
    int y = stoi(s.substr(6, 4));

    // The Gregorian calendar starts in 1582, so accept 1583 onwards
    if (y < 1583) { cout << "Invalid year" << endl; return 1; }
    if (m < 1 || m > 12) { cout << "Invalid month" << endl; return 1; }

    bool leap = (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
    int maxDay;
    if (m == 2) maxDay = leap ? 29 : 28;
    else if (m == 4 || m == 6 || m == 9 || m == 11) maxDay = 30;
    else maxDay = 31;

    if (d < 1 || d > maxDay) { cout << "Invalid day" << endl; return 1; }

    // Zeller's congruence
    int mm = m, yy = y;
    if (mm < 3) { mm += 12; yy--; }
    int k = yy % 100, j = yy / 100;
    int h = (d + 13 * (mm + 1) / 5 + k + k / 4 + j / 4 + 5 * j) % 7;

    cout << "Valid date. Day: ";
    switch (h) {
        case 0: cout << "Saturday"; break;
        case 1: cout << "Sunday"; break;
        case 2: cout << "Monday"; break;
        case 3: cout << "Tuesday"; break;
        case 4: cout << "Wednesday"; break;
        case 5: cout << "Thursday"; break;
        case 6: cout << "Friday"; break;
    }
    cout << endl;
    return 0;
}
