#include "bits/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t; 

    while (t--) {
        int n, s;
        cin >> n >> s;  

        vector<int> x(n);
        for (int i = 0; i < n; i++) {
            cin >> x[i];  
        }

       
        int min_steps = min(abs(s - x[0]), abs(s - x[n - 1])) + (x[n - 1] - x[0]);
        cout << min_steps << "\n";
    }

    return 0;
}
