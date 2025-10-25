// Q7.cpp - Sorting class with Bubble, Insertion, Selection
#include <bits/stdc++.h>
using namespace std;

class Sorter {
private:
    vector<int> a;
public:
    Sorter() = default;
    void input(const vector<int>& v) { a = v; }
    void display() const {
        for (int x : a) cout << x << " ";
        cout << "\n";
    }

    void bubbleSort() {
        int n = a.size();
        for (int i = 0; i < n - 1; ++i) {
            for (int j = 0; j < n - i - 1; ++j) {
                if (a[j] > a[j + 1]) swap(a[j], a[j + 1]);
            }
        }
    }

    void insertionSort() {
        int n = a.size();
        for (int i = 1; i < n; ++i) {
            int key = a[i];
            int j = i - 1;
            while (j >= 0 && a[j] > key) {
                a[j + 1] = a[j];
                --j;
            }
            a[j + 1] = key;
        }
    }

    void selectionSort() {
        int n = a.size();
        for (int i = 0; i < n - 1; ++i) {
            int minIdx = i;
            for (int j = i + 1; j < n; ++j)
                if (a[j] < a[minIdx]) minIdx = j;
            swap(a[i], a[minIdx]);
        }
    }
};

int main() {
    Sorter s;
    vector<int> v = {64, 25, 12, 22, 11};
    s.input(v);

    cout << "Original: "; s.display();
    s.bubbleSort();
    cout << "After Bubble: "; s.display();

    s.input(v);
    s.insertionSort();
    cout << "After Insertion: "; s.display();

    s.input(v);
    s.selectionSort();
    cout << "After Selection: "; s.display();
    return 0;
}
