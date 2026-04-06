#include "bits/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    unordered_map<string, int> db;

    while (n--) {
        string name;
        cin >> name;

        if (db[name] == 0) {
            cout << "OK\n";
        } else {
            cout << name << db[name] << "\n";
        }

        db[name]++; 
    }

    return 0;
}
