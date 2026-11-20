// Q4. Animal sounds, without and with virtual
// Both versions are in separate namespaces so one run shows both outputs.
#include <iostream>
using namespace std;

namespace WithoutVirtual {
    class Animal {
    public:
        void sound() { cout << "Some sound\n"; }
    };
    class Dog : public Animal { public: void sound() { cout << "Woof\n"; } };
    class Cat : public Animal { public: void sound() { cout << "Meow\n"; } };
    class Cow : public Animal { public: void sound() { cout << "Moo\n"; } };

    void run() {
        Dog d; Cat c; Cow w;
        Animal* a[] = { &d, &c, &w };
        for (Animal* p : a) p->sound();
    }
}

namespace WithVirtual {
    class Animal {
    public:
        virtual void sound() { cout << "Some sound\n"; }
        virtual ~Animal() {}
    };
    class Dog : public Animal { public: void sound() override { cout << "Woof\n"; } };
    class Cat : public Animal { public: void sound() override { cout << "Meow\n"; } };
    class Cow : public Animal { public: void sound() override { cout << "Moo\n"; } };

    void run() {
        Dog d; Cat c; Cow w;
        Animal* a[] = { &d, &c, &w };
        for (Animal* p : a) p->sound();
    }
}

int main() {
    cout << "Without virtual (early binding):\n";
    WithoutVirtual::run();
    cout << "\nWith virtual (late binding):\n";
    WithVirtual::run();
    return 0;
}

/*
Explanation:
Without virtual, the call is bound at compile time using the POINTER type
(Animal*), so "Some sound" is printed every time (early binding).
With virtual, the call is bound at run time using the actual OBJECT type,
so each animal makes its own sound (late binding).
*/
