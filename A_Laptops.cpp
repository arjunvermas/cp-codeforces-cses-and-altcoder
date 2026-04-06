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
    map<int,int> mp ;
    while(n--){
        int a , b ; cin >> a >> b ;
        mp[a] = b ;
    }
    int prev = -1 ;
    for(auto& it : mp){
        if(it.second < prev){
            cout << "Happy Alex" << endl ;
            return 0 ;
        }
        prev = it.second;
    }
    cout << "Poor Alex" << endl ;
    return 0;
}