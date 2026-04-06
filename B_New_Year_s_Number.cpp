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
        int a ; cin >> a ;
        int max2020 = a/2020 ;
        int rem = a % 2020 ;
        if(rem <= max2020) cout << "YES" << endl ;
        else cout << "NO" << endl ;
        
    }
    return 0;
}