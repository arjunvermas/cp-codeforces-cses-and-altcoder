#include "bits/stdc++.h"
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; 
    cin >> t;
    while(t--){
        long long n, k, p;
        cin >> n >> k >> p;
        long long minSum = -n * p;
        long long maxSum = n * p;
        if (k < minSum || k > maxSum) {
            cout << -1 << "\n";
        } else {
            long long absK = llabs(k);
            long long ops = (absK + p - 1) / p;  // ceil division
            cout << ops << "\n";
        }
    }
    return 0;
}
