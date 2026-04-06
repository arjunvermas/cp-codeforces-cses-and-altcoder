#include <bits/stdc++.h>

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
        cin >> a >> b >> c >> d ;
        if(a==b && b == c && c == d && d == a){
            cout << "YES" << endl ;
        }
        else {
            cout << "NO" << endl ;
        }
    }
    return 0;
}