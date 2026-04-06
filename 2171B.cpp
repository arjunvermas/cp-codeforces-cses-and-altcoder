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
        int n ; cin >> n ; 
        vector<int> ans ;
        while(n--){
            int a ; cin >> a ;
            ans.push_back(a) ;
        }
        int f = ans.size()-1 ;

        if(ans[0] == -1 || ans[f] == -1){
            if(ans[0] == -1 && ans[f] == -1){
                ans[0] = 0 ;
                ans[f] = 0 ;
            }
            else if(ans[0] == -1){
                ans[0] = ans[f] ;
            }
            else{
                ans[f] = ans[0] ;
            }
        }
        
        
        for(int i = 1 ; i<ans.size()-1 ; i++){
            if(ans[i] == -1){
                ans[i] = 0 ;
            }
        }

        cout << a[f]-a[0] << endl ;

        for(int i = 0 ; i<ans.size() ; i++){
           cout << ans[i] << " " ;
        }
        cout << endl ;
    }
    return 0;
}