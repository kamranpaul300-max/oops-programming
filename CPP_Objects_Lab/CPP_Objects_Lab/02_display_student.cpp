// Problem 2: Display a Student
#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int marks;
    Student(string n, int m) : name(n), marks(m) {}
};

void display(Student s) {
    cout << "Name: " << s.name << ", Marks: " << s.marks << endl;
}

int main() {
    Student s("Sana", 91);
    display(s);
    return 0;
}
