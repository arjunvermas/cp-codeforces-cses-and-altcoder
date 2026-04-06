#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

bool issame(string s , string t){
    sort(s.begin() , s.end()) ;
    sort(t.begin() , t.end()) ;
    if(s == t){
        return true ;
    }
    return false ;
}

int main()
{
    fastio;
    int t ; 
    cin >> t ;
    while(t--){
        int a ; cin >> a ;
        string s ; cin >> s ;
        string t ; cin >> t ;
        int j = 0 ;
        if(issame(s,t)){
            cout << "YES" << endl ;
        }
        else{
            cout << "NO" << endl ;
        }
            
    }  
    return 0;
}