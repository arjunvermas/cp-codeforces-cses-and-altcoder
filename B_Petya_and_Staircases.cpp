#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int n , d ; cin >> n >> d ;
    vector<int> ans ;
    if(d==0){
        cout << "YES" << endl ;
        return 0 ;
    }
    while(d--){
        int a ; cin >> a ;
        
        ans.push_back(a) ; 
    }
    
    sort(ans.begin(),ans.end()) ;
    int j = 0 ;
    if(ans[0] == 1 || ans[ans.size()-1] == n){
        cout << "NO" << endl ;
        exit(0) ;
    }
    // if first and last is dirty codition + if three consecutive
    for(int i = 0 ; i<ans.size()-2 ; i++){

        

        if(ans[i]+1 == ans[i+1] && ans[i+1]+1 == ans[i+2]){
            cout << "NO" << endl ; 
            j = 1 ;
            break ;
        }
       
    }
    
    if(j==0){cout << "YES" << endl ;}
    return 0;
}