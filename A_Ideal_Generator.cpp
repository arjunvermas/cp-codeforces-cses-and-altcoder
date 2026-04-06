#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int t ;
    cin >>t ;
    while(t--){
        int n ; cin >> n ;
        if(n%2 == 0){
            cout << "NO" << endl ;
        }
        else{
            cout << "YES" << endl ;
        }
    }
    return 0;
}