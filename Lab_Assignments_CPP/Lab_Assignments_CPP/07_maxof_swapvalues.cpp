// Q7. Function templates maxOf and swapValues
#include <iostream>
#include <string>
using namespace std;

template <typename T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

template <typename T>
void swapValues(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
void test(T a, T b) {
    cout << "a = " << a << ", b = " << b << ", max = " << maxOf(a, b);
    swapValues(a, b);
    cout << " | after swap: a = " << a << ", b = " << b << endl;
}

int main() {
    test(10, 20);
    test(5.5, 2.5);
    test('x', 'm');
    test(string("apple"), string("mango"));

    // cout << maxOf(3, 4.5);
    // ERROR: no matching function for call to 'maxOf(int, double)'
    //        deduced conflicting types for parameter 'T' ('int' and 'double')
    // T cannot be both int and double, so we give the type explicitly:
    cout << "maxOf<double>(3, 4.5) = " << maxOf<double>(3, 4.5) << endl;
    return 0;
}
