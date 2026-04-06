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
        int a ; cin >> a ;
        int ops = 0 ;
        int j = 0 ;
        while(true){
            if(a == 1){
                cout << ops << endl ;
                break ;
            }
            if(a%6 == 0){
                a = a/6 ;
                ops++ ;
            }
            else if(a%3 == 0){
                a = a*2 ;
                ops++ ;
            }
            else {
                cout << -1 << endl ;
                break ;
            }
            if(a == 1){
                j = 1 ;
                cout << ops << endl ;
                break ;
            }
        }
            
          
    }
    return 0;
}