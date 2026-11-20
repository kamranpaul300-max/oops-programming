// Q11. Stack with exception classes
#include <iostream>
using namespace std;

class Stack {
    static const int SIZE = 3;
    int data[SIZE];
    int top;
public:
    class Full {};
    class Empty {};

    Stack() : top(-1) {}

    void push(int value) {
        if (top == SIZE - 1) throw Full();
        data[++top] = value;
    }
    int pop() {
        if (top == -1) throw Empty();
        return data[top--];
    }
};

int main() {
    Stack s;

    try {
        for (int i = 1; i <= 4; i++) {  // 4th push fails
            s.push(i * 10);
            cout << "Pushed " << i * 10 << endl;
        }
    } catch (Stack::Full) {
        cout << "Error: stack is full" << endl;
    }

    try {
        while (true) {  // pops until the stack is empty
            int value = s.pop();
            cout << "Popped " << value << endl;
        }
    } catch (Stack::Empty) {
        cout << "Error: stack is empty" << endl;
    }
    return 0;
}
