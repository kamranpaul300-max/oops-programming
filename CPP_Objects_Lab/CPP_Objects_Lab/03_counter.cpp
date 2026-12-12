// Problem 3: Increase a Counter
#include <iostream>
using namespace std;

class Counter {
public:
    int value;
    Counter() : value(0) {}
};

void increase(Counter &c) {
    c.value++;
}

int main() {
    Counter c;
    increase(c);
    increase(c);
    increase(c);
    cout << "Value = " << c.value << endl;
    return 0;
}

/*
Why is the value 0 without & ?
The object is then passed by value, so increase() gets a copy.
Only the copy is changed and it is destroyed when the function ends.
The original object in main() stays 0.
*/
