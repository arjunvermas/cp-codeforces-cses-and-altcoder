#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int t ;
    cin >> t ;
    
    while(t--){
        int n ;
        cin >> n ;
        vector<int> ans ;
        while(n--){
            int a ;
            cin >> a ;
            ans.push_back(a) ;
        }
        vector<int> j = ans ;
        sort(ans.begin(),ans.end()) ;
        if(ans[0]!=ans[1]){
            for(int i = 0 ; i<j.size() ; i++){
                if(ans[0] == j[i]){
                    cout << i+1 << endl ;
                    break ;
                }
            }
        }
        else{
            for(int i = 0 ; i<j.size() ; i++){
                if(ans[ans.size()-1] == j[i]){
                    cout << i+1 << endl ;
                    break ;
                }
            }
        }
        
    }
    return 0;
}