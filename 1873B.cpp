#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int t ; cin >> t; 
    while(t--){
        int n ; cin >> n ;
        vector<int> ans ;
        while(n--){
            int a ; cin >> a ;
            ans.push_back(a) ;
        }
        int lastupdate = 0 ;
        int mini = ans[0] ;
        for (int i = 0 ; i<ans.size() ; i++ ){
            if(ans[i] < mini){
                mini = ans[i] ;
                lastupdate = i ;
            }
        }
        long long int prod = 1 ;
        ans[lastupdate] = ans[lastupdate] + 1 ;
        for(int i = 0 ; i<ans.size() ; i++){
            prod = prod * ans[i] ;
        }
        cout << prod << endl ; 
    }
    return 0;
}