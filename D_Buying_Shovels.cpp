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
        int a , b ; cin >> a >> b ;
        //two cases -- 1 that a <= b that means 
        // --2 that a > b then find the number just less than or equal b that can divide 
        // that can divide a 
        if(a <= b) cout << 1 << endl ;
        else {
            // how to find the number just less than b thet can divide a
            
        }
    }
    return 0;
}