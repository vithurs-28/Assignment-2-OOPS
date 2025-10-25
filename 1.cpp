// Q1.cpp - Simple Python-like list (template)
#include <bits/stdc++.h>
using namespace std;

template<typename T>
class PyList {
private:
    vector<T> data;
public:
    PyList() = default;
    PyList(initializer_list<T> init): data(init) {}

    // add element (append)
    void add(const T& x) { data.push_back(x); }

    // remove element by index (returns true if removed)
    bool remove_at(size_t idx) {
        if (idx >= data.size()) return false;
        data.erase(data.begin() + idx);
        return true;
    }

    // remove first occurrence of value
    bool remove_value(const T& val) {
        auto it = find(data.begin(), data.end(), val);
        if (it == data.end()) return false;
        data.erase(it);
        return true;
    }

    // display
    void display() const {
        cout << "[";
        for (size_t i = 0; i < data.size(); ++i) {
            cout << data[i];
            if (i + 1 < data.size()) cout << ", ";
        }
        cout << "]\n";
    }

    // size
    size_t size() const { return data.size(); }

    // operator[] for access
    T& operator[](size_t idx) { return data.at(idx); }
    const T& operator[](size_t idx) const { return data.at(idx); }

    // operator+= to append
    PyList& operator+=(const T& x) { add(x); return *this; }
};

int main() {
    PyList<int> a = {1, 2, 3};
    a.add(4);
    a += 5;
    a.display();              // [1, 2, 3, 4, 5]
    a.remove_value(3);
    a.display();              // [1, 2, 4, 5]
    a.remove_at(0);
    a.display();              // [2, 4, 5]
    cout << "size = " << a.size() << "\n";
    return 0;
}
