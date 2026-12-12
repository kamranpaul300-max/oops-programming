// Problem 7: Higher Card Wins
#include <iostream>
using namespace std;

enum Suit { clubs, diamonds, hearts, spades };

class Card {
    int number;
    Suit suit;
public:
    Card(int n, Suit s) : number(n), suit(s) {}
    int getNumber() const { return number; }
    void show() const {
        const char* names[] = { "Clubs", "Diamonds", "Hearts", "Spades" };
        cout << number << " of " << names[suit];
    }
};

int main() {
    Card c1(8, hearts), c2(5, spades);
    Card winner = (c1.getNumber() > c2.getNumber()) ? c1 : c2;
    winner.show();
    cout << " wins" << endl;
    return 0;
}
