// Q5.cpp - Multiple inheritance: Person + Athlete -> SportsPerson
#include <bits/stdc++.h>
using namespace std;

class Person {
protected:
    string name;
public:
    Person(const string& n = ""): name(n) {}
    void show() const { cout << "Person: " << name << "\n"; }
};

class Athlete {
protected:
    string sport;
public:
    Athlete(const string& s = ""): sport(s) {}
    void show() const { cout << "Athlete in: " << sport << "\n"; }
};

class SportsPerson : public Person, public Athlete {
public:
    SportsPerson(const string& n = "", const string& s = ""): Person(n), Athlete(s) {}
    // Ambiguity: both Person::show and Athlete::show exist.
    void showAll() const {
        Person::show();   // resolve using scope resolution
        Athlete::show();  // resolve using scope resolution
    }
};

int main() {
    SportsPerson sp("Arun", "Cricket");
    sp.showAll();
    return 0;
}
