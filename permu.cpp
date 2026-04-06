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
    if(n == 3 || n == 2) cout << "NO SOLUTION" << endl ;
    else if(n == 1) cout << 1 << endl ;
    else{
        
        vector<int> ans ;
        for(int i = 2 ; i <= n ; i+=2){
            ans.push_back(i) ;
        }
        for(int i = 1 ; i <= n ; i+=2){
            ans.push_back(i) ;
        }
        for(int i = 0 ; i < ans.size() ; i++) cout << ans[i] << " " ;
    }

    return 0;
}