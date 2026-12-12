// Problem 4: Copy a Book
#include <iostream>
#include <string>
using namespace std;

class Book {
    string title;
    int price;
public:
    Book(string t, int p) : title(t), price(p) {}
    void show() const {
        cout << title << " - Rs " << price << endl;
    }
};

int main() {
    Book b1("C++ Basics", 450);
    Book b2 = b1;   // default copy constructor
    b1.show();
    b2.show();
    return 0;
}
