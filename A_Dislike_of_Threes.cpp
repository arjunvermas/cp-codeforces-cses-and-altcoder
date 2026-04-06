#include "bits/stdc++.h" 
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while(t--) {
        int k;
        cin >> k;
 
        int count = 0;
        int num = 0;
        while(count < k) {
            num++;
            if(num % 3 == 0 || num % 10 == 3) continue;
            count++;
        }
        cout << num << "\n";
    }
 
    return 0;
}