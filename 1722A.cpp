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
        string s ;
        cin >> s ;
        if(a!=5){
            cout << "NO" << endl ;
        }
        else{ 
            bool has_T = false ;
            bool has_i = false ;
            bool has_m = false ;
            bool has_u = false ;
            bool has_r = false ;
            for (int i = 0 ; i<s.size() ; i++){
                if (s[i] == 'T'){
                    has_T = true ;
                }
                else if(s[i] == 'i'){
                    has_i = true ;
                }
                else if(s[i] == 'm'){
                    has_m = true ;
                }
                else if(s[i] == 'u'){
                    has_u = true ;
                }
                else if(s[i] == 'r'){
                    has_r = true ;
                }
                else{
                    break ;
                }
            }
            if(has_T == true && has_i == true && has_m == true && has_u == true && has_r == true){
                cout << "YES" << endl ;
            }
            else{
                cout << "NO" << endl ;
            }
        }
    }  
    return 0;
}