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
        int n , m ; cin >> n >> m ;
        string x , s ; cin >> x >> s ;
        bool found = false ;
        for (int i = 0; i <= 6; ++i) {      
            if (x.find(s) != string::npos) { 
                cout << i << '\n';          
                found = true;
                break;                   
            }
            x += x;  
        }
        if(found == false){
            cout << -1 << endl ;
        }
    }
    return 0 ;
}