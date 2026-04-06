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
        string a , b , c ;
        cin >> a >> b >> c ;
        string ans ;
        ans.push_back(a[0]) ;
        ans.push_back(b[0]) ;
        ans.push_back(c[0]) ;
        
        cout << ans << endl ;
    }
    return 0;
}