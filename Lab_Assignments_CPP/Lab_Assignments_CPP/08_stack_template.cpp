// Q8. Class template Stack<T>
#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Stack {
    static const int SIZE = 100;
    T data[SIZE];
    int topIndex;
public:
    Stack() : topIndex(-1) {}
    bool isEmpty() const { return topIndex == -1; }
    bool isFull() const { return topIndex == SIZE - 1; }

    void push(const T& value) {
        if (isFull()) { cout << "Stack overflow\n"; return; }
        data[++topIndex] = value;
    }
    void pop() {
        if (isEmpty()) { cout << "Stack underflow\n"; return; }
        topIndex--;
    }
    T top() const {
        if (isEmpty()) { cout << "Stack is empty\n"; return T(); }
        return data[topIndex];
    }
};

int main() {
    Stack<int> si;
    si.push(10); si.push(20); si.push(30);
    cout << "int stack top: " << si.top() << endl;
    si.pop();
    cout << "after pop: " << si.top() << endl;

    Stack<double> sd;
    sd.push(1.5); sd.push(2.75);
    cout << "double stack top: " << sd.top() << endl;

    Stack<char> sc;
    string word;
    cout << "Enter a word: ";
    cin >> word;
    for (char ch : word) sc.push(ch);

    cout << "Reversed: ";
    while (!sc.isEmpty()) {
        cout << sc.top();
        sc.pop();
    }
    cout << endl;
    return 0;
}
