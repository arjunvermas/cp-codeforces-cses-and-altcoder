#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, x;
        cin >> n >> x;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        
        int i = 0;
        while (i < n && a[i] == 1) {
            i++;
        }
        
        if (i == n) {
            cout << "YES\n";
            continue;
        }
        
        i += x;
        
        cout << (i >= n ? "YES" : "NO") << "\n";
    }
    return 0;
}