#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int t ;
    cin >> t ;
    while(t--){
        int x , n ; cin >> x >> n ;
        if(n%2 == 0){
            cout << 0 << endl ;
        }
        else{
            cout << x << endl ;
        }
    }
    return 0;
}