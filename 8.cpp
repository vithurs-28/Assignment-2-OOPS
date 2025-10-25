// Q8.cpp - Function overloading (compile-time) and overriding (run-time)
#include <bits/stdc++.h>
using namespace std;

// Compile-time polymorphism: overloading
class Calculator {
public:
    int add(int a, int b) { return a + b; }
    double add(double a, double b) { return a + b; }
    int add(int a, int b, int c) { return a + b + c; }
};

// Run-time polymorphism: overriding
class Animal {
public:
    virtual void speak() const { cout << "Animal sound\n"; }
    virtual ~Animal() = default;
};

class Dog : public Animal {
public:
    void speak() const override { cout << "Woof!\n"; }
};

int main() {
    Calculator calc;
    cout << "add(int,int) = " << calc.add(2, 3) << "\n";
    cout << "add(double,double) = " << calc.add(2.5, 3.1) << "\n";
    cout << "add(3 ints) = " << calc.add(1, 2, 3) << "\n";

    Animal* a = new Dog();
    a->speak(); // uses Dog::speak at runtime
    delete a;
    return 0;
}
