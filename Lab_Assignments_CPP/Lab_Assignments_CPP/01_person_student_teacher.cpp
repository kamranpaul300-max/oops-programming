// Q1. Person, Student and Teacher
#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    void getdata() {
        cout << "Name: ";
        getline(cin >> ws, name);
        cout << "Age: ";
        cin >> age;
    }
    void putdata() const {
        cout << "Name: " << name << "\nAge: " << age << endl;
    }
};

class Student : public Person {
    int roll;
    float marks[3];
public:
    void getdata() {
        Person::getdata();
        cout << "Roll number: ";
        cin >> roll;
        cout << "Marks in three subjects: ";
        for (int i = 0; i < 3; i++) cin >> marks[i];
    }
    void putdata() const {
        Person::putdata();
        cout << "Roll number: " << roll << "\nMarks: ";
        for (int i = 0; i < 3; i++) cout << marks[i] << " ";
        cout << endl;
    }
};

class Teacher : public Person {
    string subject, department;
public:
    void getdata() {
        Person::getdata();
        cout << "Subject: ";
        getline(cin >> ws, subject);
        cout << "Department: ";
        getline(cin >> ws, department);
    }
    void putdata() const {
        Person::putdata();
        cout << "Subject: " << subject << "\nDepartment: " << department << endl;
    }
};

int main() {
    Student s;
    Teacher t;

    cout << "Enter student details\n";
    s.getdata();
    cout << "\nEnter teacher details\n";
    t.getdata();

    cout << "\n--- Student ---\n";
    s.putdata();
    cout << "\n--- Teacher ---\n";
    t.putdata();
    return 0;
}
