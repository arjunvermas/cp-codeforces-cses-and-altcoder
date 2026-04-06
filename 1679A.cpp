#include "bits/stdc++.h"
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)
#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int t; 
    cin >> t;
    while(t--){
        long long a; 
        cin >> a;

        long long maxi = 0, mini = 0;
        bool flag = true;

        // ===== maxi part =====
        if(a % 4 == 0){
            maxi = a / 4;
        }
        else{
            long long b = a;
            bool found = false;
            while(b >= 0){
                if(b % 4 == 0){
                    maxi = b / 4 + (a - b) / 6;
                    found = true;
                    break;
                }
                b -= 6;
            }
            if(!found) flag = false;
        }

        // ===== mini part =====
        if(a % 6 == 0){
            mini = a / 6;
        }
        else{
            long long m = a;
            bool found = false;
            while(m >= 0){
                if(m % 6 == 0){
                    mini = m / 6 + (a - m) / 4;
                    found = true;
                    break;
                }
                m -= 4;
            }
            if(!found) flag = false;
        }

        if(!flag){
            cout << -1 << endl;
        }
        else{
            cout << mini << " " << maxi << endl;
        }
    }
    return 0;
}
