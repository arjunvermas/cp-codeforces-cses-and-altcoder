#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int n ; cin >> n ;
    string s ; cin >> s ;
    unordered_map<string , int> mp ;
    for(int i = 0 ; i<n-1 ; i++){
        string key ;
        key.push_back(s[i]) ;
        key.push_back(s[i + 1]) ;
        mp[key] ++ ;
    }
    int maxi = INT_MIN ;
    string res = "" ;

    for(auto &it : mp){
        if(it.second > maxi){
            res = it.first ;
            maxi = it.second ; 
        }
    }
    cout << res << endl ;

}