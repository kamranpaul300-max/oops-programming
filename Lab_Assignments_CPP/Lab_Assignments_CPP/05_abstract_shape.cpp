// Q5. Abstract class Shape
#include <iostream>
using namespace std;

class Shape {
public:
    virtual double area() const = 0;
    virtual void display() const = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
    double r;
public:
    Circle(double radius) : r(radius) {}
    double area() const override { return 3.14159265358979 * r * r; }
    void display() const override { cout << "Circle (radius " << r << ")"; }
};

class Rectangle : public Shape {
    double l, w;
public:
    Rectangle(double length, double width) : l(length), w(width) {}
    double area() const override { return l * w; }
    void display() const override { cout << "Rectangle (" << l << " x " << w << ")"; }
};

class Triangle : public Shape {
    double b, h;
public:
    Triangle(double base, double height) : b(base), h(height) {}
    double area() const override { return 0.5 * b * h; }
    void display() const override { cout << "Triangle (base " << b << ", height " << h << ")"; }
};

int main() {
    // Shape s;  // ERROR: cannot declare variable of abstract type 'Shape'
    const int MAX = 20;
    Shape* shapes[MAX];
    int count = 0, choice;

    while (count < MAX) {
        cout << "\n1.Circle  2.Rectangle  3.Triangle  0.Finish\nChoice: ";
        if (!(cin >> choice) || choice == 0) break;

        double x, y;
        if (choice == 1) {
            cout << "Radius: ";
            if (!(cin >> x)) break;
            shapes[count++] = new Circle(x);
        } else if (choice == 2) {
            cout << "Length and width: ";
            if (!(cin >> x >> y)) break;
            shapes[count++] = new Rectangle(x, y);
        } else if (choice == 3) {
            cout << "Base and height: ";
            if (!(cin >> x >> y)) break;
            shapes[count++] = new Triangle(x, y);
        } else {
            cout << "Invalid choice\n";
        }
    }

    double total = 0;
    cout << "\n--- Shapes ---\n";
    for (int i = 0; i < count; i++) {
        shapes[i]->display();
        cout << " : area = " << shapes[i]->area() << endl;
        total += shapes[i]->area();
    }
    cout << "Total area = " << total << endl;

    for (int i = 0; i < count; i++) delete shapes[i];
    return 0;
}
