// Q4.cpp - Multilevel inheritance: Person -> Employee -> Manager
#include <bits/stdc++.h>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    Person(const string& n = "", int a = 0): name(n), age(a) {}
    void setPerson(const string& n, int a) { name = n; age = a; }
    void showPerson() const {
        cout << "Name: " << name << ", Age: " << age << "\n";
    }
};

class Employee : public Person {
protected:
    int empId;
    double salary;
public:
    Employee(const string& n = "", int a = 0, int id = 0, double sal = 0.0)
        : Person(n, a), empId(id), salary(sal) {}
    void setEmployee(int id, double sal) { empId = id; salary = sal; }
    void showEmployee() const {
        showPerson();
        cout << "EmpID: " << empId << ", Salary: " << salary << "\n";
    }
};

class Manager : public Employee {
private:
    string department;
public:
    Manager(const string& n = "", int a = 0, int id = 0, double sal = 0.0, const string& dep = "")
        : Employee(n, a, id, sal), department(dep) {}
    void setManager(const string& dep) { department = dep; }
    void showManager() const {
        showEmployee();
        cout << "Department: " << department << "\n";
    }
};

int main() {
    Manager m("Priya", 32, 101, 95000.0, "R&D");
    m.showManager();
    return 0;
}
