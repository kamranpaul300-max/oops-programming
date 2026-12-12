// Problem 5: Add Marks
#include <iostream>
using namespace std;

class Marks {
public:
    int value;
    Marks(int v = 0) : value(v) {}
    void add(Marks a, Marks b) {
        value = a.value + b.value;
    }
};

int main() {
    Marks m1(40), m2(35), total;
    total.add(m1, m2);
    cout << "Total marks = " << total.value << endl;
    return 0;
}
