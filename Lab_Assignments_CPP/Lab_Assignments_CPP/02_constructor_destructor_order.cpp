// Q2. Order of constructors and destructors (multilevel inheritance)
#include <iostream>
using namespace std;

class Vehicle {
public:
    Vehicle()  { cout << "Vehicle constructed\n"; }
    ~Vehicle() { cout << "Vehicle destroyed\n"; }
};

class Car : public Vehicle {
public:
    Car()  { cout << "Car constructed\n"; }
    ~Car() { cout << "Car destroyed\n"; }
};

class ElectricCar : public Car {
public:
    ElectricCar()  { cout << "ElectricCar constructed\n"; }
    ~ElectricCar() { cout << "ElectricCar destroyed\n"; }
};

int main() {
    ElectricCar e;
    return 0;
}

/*
Explanation:
Constructors run from base to derived: Vehicle -> Car -> ElectricCar,
because the base part must exist before the derived part can use it.
Destructors run in the reverse order: ElectricCar -> Car -> Vehicle,
so the derived part is cleaned up while its base part still exists.
*/
