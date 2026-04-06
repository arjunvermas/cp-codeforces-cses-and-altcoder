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
        int n ; cin >> n ;
        vector<int> ans ;
        while(n--){
            int a ; cin >> a ;
            ans.push_back(a) ;
        }
        sort(ans.begin() , ans.end()) ;
        cout << ans[ans.size()-1] << endl;
    }
    return 0;
}