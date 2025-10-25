// Q3.cpp - Single inheritance: Shape -> Rectangle
#include <bits/stdc++.h>
using namespace std;

class Shape {
public:
    virtual double area() const { return 0.0; }
    virtual double perimeter() const { return 0.0; }
    virtual ~Shape() = default;
};

class Rectangle : public Shape {
private:
    double width, height;
public:
    Rectangle(double w = 0, double h = 0): width(w), height(h) {}
    double area() const override { return width * height; }
    double perimeter() const override { return 2 * (width + height); }
    void display() const {
        cout << "Rectangle(w=" << width << ", h=" << height << ")\n";
        cout << "Area = " << area() << ", Perimeter = " << perimeter() << "\n";
    }
};

int main() {
    Rectangle r(4.5, 2.0);
    r.display();
    Shape* s = &r; // polymorphism
    cout << "Via base pointer: Area = " << s->area() << "\n";
    return 0;
}
