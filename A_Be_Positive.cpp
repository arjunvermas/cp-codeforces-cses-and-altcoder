#include "bits/stdc++.h"
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int count0 = 0;
        int countNeg1 = 0;
        for(int i = 0; i < n; ++i){
            int x;
            cin >> x;
            if(x == 0) count0++;
            else if(x == -1) countNeg1++;
        }

        int ops = count0;
       
        if(countNeg1 % 2 != 0){
            ops += 2;
        }

        cout << ops << "\n";
    }
    return 0;
}
