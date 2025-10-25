// Q2.cpp - Simple dictionary/map wrapper
#include <bits/stdc++.h>
using namespace std;

class SimpleDict {
private:
    unordered_map<string, string> mp; // encapsulated
public:
    SimpleDict() = default;

    void put(const string& key, const string& value) {
        mp[key] = value;
    }

    bool contains(const string& key) const {
        return mp.find(key) != mp.end();
    }

    // get value (returns pair<found, value>)
    pair<bool, string> get(const string& key) const {
        auto it = mp.find(key);
        if (it == mp.end()) return {false, ""};
        return {true, it->second};
    }

    void remove(const string& key) {
        mp.erase(key);
    }

    void display() const {
        cout << "{\n";
        for (const auto& [k, v] : mp) {
            cout << "  \"" << k << "\": \"" << v << "\"\n";
        }
        cout << "}\n";
    }
};

int main() {
    SimpleDict d;
    d.put("apple", "fruit");
    d.put("car", "vehicle");
    d.display();
    auto [found, val] = d.get("car");
    if (found) cout << "car -> " << val << "\n";
    cout << "contains 'bus'? " << (d.contains("bus") ? "yes\n" : "no\n");
    d.remove("apple");
    d.display();
    return 0;
}
