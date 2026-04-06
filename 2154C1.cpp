#include <bits/stdc++.h>
//leftttt
#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

bool alreadyexist(vector<int> ans){
    for(int i = 0 ; i<ans.size() ; i++){
        for(int j = i+1 ; j<ans.size() ; j++){
            if(gcd(ans[i],ans[j]) > 1){
                return true ;
            }
        }
        return false ;
    }
}

int main()
{
    fastio;
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        vector<int> ans ;
        int cost = 0 ;
        while(n--){
            int a ; cin >> a ;
            ans.push_back(a) ;
        }
        sort(ans.begin(),ans.end()) ;
        int min = ans[0] ;
    }
    return 0;
}