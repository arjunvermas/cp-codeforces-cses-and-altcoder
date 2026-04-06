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
        int a ; cin >> a; 
        if(a > 3){
            cout << a % 2 << endl ;
        }
        else cout << a << endl ;
        
    }
    return 0;
}