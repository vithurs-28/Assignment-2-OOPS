// Q10.cpp - Abstract class with pure virtual function (Shape -> Circle, Square)
#include <bits/stdc++.h>
using namespace std;

class Shape {
public:
    virtual double area() const = 0; // pure virtual
    virtual ~Shape() = default;
};

class Circle : public Shape {
private:
    double r;
public:
    Circle(double radius = 0.0): r(radius) {}
    double area() const override { return M_PI * r * r; }
};

class Square : public Shape {
private:
    double side;
public:
    Square(double s = 0.0): side(s) {}
    double area() const override { return side * side; }
};

int main() {
    Shape* c = new Circle(3.0);
    Shape* s = new Square(4.0);
    cout << "Circle area = " << c->area() << "\n";
    cout << "Square area = " << s->area() << "\n";
    delete c; delete s;
    return 0;
}
