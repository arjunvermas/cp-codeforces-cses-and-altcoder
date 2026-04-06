#include "bits/stdc++.h"
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b;
    cin >> a >> b;

    vector<int> ans(b);
    for (int i = 0; i < b; i++) {
        cin >> ans[i];
    }
    sort(ans.begin(), ans.end());
    int res = INT_MAX ;

    for (int i = 0; i + a <= b; i++) {
        int chotaMax = INT_MIN;
        int chotaMin = INT_MAX;

        for (int j = i; j < i + a; j++) {
            chotaMax = max(chotaMax, ans[j]);
            chotaMin = min(chotaMin, ans[j]);
        }
        res = min(chotaMax - chotaMin , res) ;
        
    }

    cout << res << endl ;

    return 0;
}