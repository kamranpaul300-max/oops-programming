// Problem 6: Add Two Lengths
#include <iostream>
using namespace std;

class Length {
    int metres;
public:
    Length(int m) : metres(m) {}
    Length add(Length other) const {
        return Length(metres + other.metres);
    }
    void show() const {
        cout << metres << " metres" << endl;
    }
};

int main() {
    Length a(120), b(80);
    Length sum = a.add(b);
    sum.show();
    return 0;
}
