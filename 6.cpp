// Q6.cpp - friend function sharing data between two classes
#include <bits/stdc++.h>
using namespace std;

class Student;
class Sports;

void report(const Student& s, const Sports& sp); // friend function prototype

class Student {
private:
    string name;
    int marks;
public:
    Student(const string& n = "", int m = 0): name(n), marks(m) {}
    friend void report(const Student& s, const Sports& sp);
};

class Sports {
private:
    string team;
    int score;
public:
    Sports(const string& t = "", int sc = 0): team(t), score(sc) {}
    friend void report(const Student& s, const Sports& sp);
};

void report(const Student& s, const Sports& sp) {
    // Access private members of both classes
    cout << "Student: " << s.name << ", Marks: " << s.marks << "\n";
    cout << "Team: " << sp.team << ", Score: " << sp.score << "\n";
    cout << "Combined performance metric: " << (s.marks + sp.score) << "\n";
}

int main() {
    Student st("Riya", 88);
    Sports sp("HighJump", 12);
    report(st, sp);
    return 0;
}

