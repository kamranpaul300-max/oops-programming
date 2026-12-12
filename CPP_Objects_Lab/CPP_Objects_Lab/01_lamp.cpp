// Problem 1: Lamp On and Off
#include <iostream>
using namespace std;

class Lamp {
public:
    Lamp()  { cout << "Lamp ON" << endl; }
    ~Lamp() { cout << "Lamp OFF" << endl; }
};

int main() {
    Lamp lamp;
    cout << "Reading a book" << endl;
    return 0;
}

/*
Why is "Lamp OFF" printed last?
The object is destroyed only when it goes out of scope, at the end of main().
The destructor then runs automatically, after "Reading a book" has been printed.
*/
