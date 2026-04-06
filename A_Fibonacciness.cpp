#include "bits/stdc++.h"
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while(t--){
        long long a1, a2, a4, a5;
        cin >> a1 >> a2 >> a4 >> a5;
        int best = 0;

        
        {
            long long a3 = a1 + a2;
            int cnt = 1;  
            if(a4 == a2 + a3) cnt++;
            if(a5 == a3 + a4) cnt++;
            best = max(best, cnt);
        }

       
        {
            long long a3 = a4 - a2;
            int cnt = 0;
            if(a3 == a1 + a2) cnt++;
            if(a4 == a2 + a3) cnt++;
            if(a5 == a3 + a4) cnt++;
            best = max(best, cnt);
        }

        
        {
            long long a3 = a5 - a4;
            int cnt = 0;
            if(a3 == a1 + a2) cnt++;
            if(a4 == a2 + a3) cnt++;
            if(a5 == a3 + a4) cnt++;
            best = max(best, cnt);
        }

        best = max(best, 1);

        cout << best << "\n";
    }
    return 0;
}
