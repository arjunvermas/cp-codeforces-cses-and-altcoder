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
        int n ; cin >> n ;
        vector<int> ans; 
        int sum = 0 ; 
        while(n--){
            int a ; cin >> a ;
            sum += a ;
        }
        if(sum % 2 == 0){
            cout << "YES" << endl ;
        }
        else{
            cout << "NO" << endl ;
        }
    }
    return 0;
}