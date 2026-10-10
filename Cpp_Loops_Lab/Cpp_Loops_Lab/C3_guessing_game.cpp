/*
  Name: <Your Name>
  Enrolment No: <Your Enrolment Number>
  Question: C3 - Number-guessing game
  Date: 22-12-2026
*/
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(static_cast<unsigned>(time(nullptr)));
    int secret = rand() % 100 + 1;
    int guess, attempts = 0;
    do {
        cout << "Guess: ";
        if (!(cin >> guess)) return 1;
        attempts++;
        if (guess > secret) cout << "Too high" << endl;
        else if (guess < secret) cout << "Too low" << endl;
    } while (guess != secret);
    cout << "Correct! You took " << attempts << " attempts." << endl;
    return 0;
}
