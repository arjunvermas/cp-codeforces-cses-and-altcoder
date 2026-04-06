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
        int a ; cin >> a ;
        string s ; cin >> s ;
        int x = 0 ; y = 0 ;
        bool flag = false ;
        for(int i = 0 ; i<s.size() ; i++){
            if(s[i] == 'U'){
                y++ ;
            }
            else if(s[i] == 'R'){
                x++ ;
            }
            else if(s[i] == 'D'){
                y-- ;
            }
            else{
                x-- ;
            }
            if(x == 1 && y == 1){
                flag = true ;
                cout << "YES" << endl ;
                break ;
            }
        }
        if(flag == false){
            cout << "NO" << endl ;
        }

    }
    return 0;
}