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
        int a , b , c , d ;
        bool first = false ;
        bool second = false ;
        cin >> a >> b >> c >> d ;
        if (a > b) swap(a, b);
        if(c > a && c < b) first = true ;
        if(d > a && d < b) second = true ;
        if(first ^ second) cout << "YES" << endl ;
        else cout << "NO" << endl ;
    }
    return 0;
}