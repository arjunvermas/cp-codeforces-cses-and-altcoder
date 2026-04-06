#include "bits/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;  

    while(t--) {
        int n;
        cin >> n;
        vector<long long> a(n), b(n);
        for(int i = 0; i < n; i++) cin >> a[i];
        for(int i = 0; i < n; i++) cin >> b[i];

        long long minA = *min_element(a.begin(), a.end());
        long long minB = *min_element(b.begin(), b.end());

        long long total_operations = 0;
        for(int i = 0; i < n; i++) {
            long long deltaA = a[i] - minA;
            long long deltaB = b[i] - minB;
            total_operations += max(deltaA, deltaB);
        }

        cout << total_operations << "\n";
    }

    return 0;
}
