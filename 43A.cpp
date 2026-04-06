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
    vector<string> ans ;
    while(t--){
        string s ; cin >> s ;
        ans.push_back(s) ;
    }
    int index = 0 ;
    int first = 0 ;
    int second = 0 ;
    string firsti = ans[0] ;
    for(int i = 0 ; i<ans.size() ; i++){
        if(ans[i] == firsti){
            first++ ;
        }
        else{
            second++ ;
            index = i ;
        }
    }
    if(first>second){
        cout << ans[0] << endl ;
    }
    else {
        cout << ans[index] << endl ;
    }
    return 0;
}