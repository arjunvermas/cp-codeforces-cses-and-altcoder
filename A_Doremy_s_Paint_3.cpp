#include "bits/stdc++.h"
using namespace std;

bool canPossible(vector<int>& a) {
    sort(a.begin(), a.end());

    int first = a[0];
    int count1 = 0;
    while (count1 < a.size() && a[count1] == first)
        count1++;

    
    if (count1 == a.size()) return true;

    int second = a[count1];
    int count2 = a.size() - count1;

    
    for (int i = count1; i < a.size(); i++) {
        if (a[i] != second)
            return false;
    }

    
    return abs(count1 - count2) <= 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        if (canPossible(a)) cout << "Yes\n";
        else cout << "No\n";
    }
}
