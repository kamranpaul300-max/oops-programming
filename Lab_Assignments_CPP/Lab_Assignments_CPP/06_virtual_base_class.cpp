// Q6. Virtual base class
#include <iostream>
#include <string>
using namespace std;

// Part 1: without a virtual base (two copies of Person)
namespace Ambiguous {
    class Person {
    public:
        string name;
        void showName() const { cout << "Name: " << name << endl; }
    };
    class Student  : public Person { public: string course; };
    class Employee : public Person { public: double salary; };
    class TeachingAssistant : public Student, public Employee {};
}

// Part 2: Person is a virtual base (one shared copy)
namespace Fixed {
    class Person {
    public:
        string name;
        void showName() const { cout << "Name: " << name << endl; }
    };
    class Student  : virtual public Person { public: string course; };
    class Employee : virtual public Person { public: double salary; };
    class TeachingAssistant : public Student, public Employee {};
}

int main() {
    Ambiguous::TeachingAssistant a;
    // a.showName();  // ERROR: request for member 'showName' is ambiguous
    a.Student::name = "Asha";
    a.Employee::name = "Ravi";
    cout << "Without virtual base (two copies):\n";
    a.Student::showName();
    a.Employee::showName();

    Fixed::TeachingAssistant t;
    t.name = "Asha";
    t.course = "M.Tech";
    t.salary = 25000;
    cout << "\nWith virtual base:\n";
    t.showName();  // no ambiguity
    cout << "Course: " << t.course << "\nSalary: " << t.salary << endl;

    // Changing the name through one path is seen through the other
    t.Student::name = "Priya";
    cout << "\nAfter changing through Student, Employee sees: " << t.Employee::name << endl;
    Fixed::Person* viaStudent  = static_cast<Fixed::Student*>(&t);
    Fixed::Person* viaEmployee = static_cast<Fixed::Employee*>(&t);
    cout << "Same Person object? "
         << (viaStudent == viaEmployee ? "Yes, only one copy" : "No") << endl;
    return 0;
}
