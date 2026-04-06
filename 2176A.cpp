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
        int n ; cin >> n ;
        vector<int> ans ;
        while(n--){
            int a ; cin >> a ;
            ans.push_back(a) ;
        }
        int cnt = 0 ;
        for(int i = 0 ; i<ans.size() ; i++){
            for(int j = i+1 ; j<ans.size() ; j++){
                if(ans[j] < ans[i]){
                    ans.erase(ans.begin() + j) ;
                    j -- ;
                    cnt ++ ;
                }
            }

        }
        cout << cnt << endl ;
    }
    return 0;
}