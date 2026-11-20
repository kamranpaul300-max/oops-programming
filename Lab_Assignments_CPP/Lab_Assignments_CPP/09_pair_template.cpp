// Q9. Class template Pair<T1, T2>
#include <iostream>
#include <string>
using namespace std;

template <typename T1, typename T2>
class Pair {
    T1 first;
    T2 second;
public:
    Pair(T1 a, T2 b);
    void display() const;
};

// Member functions defined outside the class
template <typename T1, typename T2>
Pair<T1, T2>::Pair(T1 a, T2 b) : first(a), second(b) {}

template <typename T1, typename T2>
void Pair<T1, T2>::display() const {
    cout << first << " : " << second << endl;
}

int main() {
    Pair<string, int> student("Rahul", 87);
    Pair<string, long> city("Hyderabad", 500001L);

    cout << "Student and marks -> ";
    student.display();
    cout << "City and pin code -> ";
    city.display();
    return 0;
}
