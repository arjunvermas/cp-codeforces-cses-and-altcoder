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
        string s ; cin >> s; 
        int greaterMax = 0 ;
        int lesserMax = 0 ;
        int i = 0 ;
        while(i<a){
            if(s[i] == '>'){
                int m = 0 ;
                while(s[i] == '>' && i<a){
                    m++ ;
                    i++ ;
                }
                lesserMax = max(lesserMax , m) ;
            }
            else{
                int p = 0 ; 
                while(s[i] == '<' && i<a){
                    p++ ;
                    i++ ;
                }
                greaterMax = max(greaterMax , p) ;
                
            }
            
            
        }
        cout << max(greaterMax , lesserMax) + 1 << endl ;
    }
    return 0;
}