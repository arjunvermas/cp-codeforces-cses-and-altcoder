#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int t ; cin >> t ;
    while(t--){
        string a ; cin >> a ;
        int cnt0 = 0 ;
        int cnt1 = 0 ;
        for(int i = 0 ; i<a.size() ; i++){
            if(a[i] == '0') cnt0 ++ ;
            else cnt1 ++ ;
        }
        int mini = min(cnt0 , cnt1) ;
        if(mini % 2 == 0) cout << "NET" << endl ;
        else cout << "DA" << endl ;
    }

    return 0;
}