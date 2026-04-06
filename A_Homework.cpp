#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int t ; cin >>t ;
    while(t--){
        int n ; cin >>n ;
        string a ; cin >> a ;
        vector<char> ans ;
        for(int i = 0 ; i<a.size() ; i++){
            char element = a[i] ;
            ans.push_back(element) ;
        }
        int j ; cin >> j ;
        string b ; cin >> b ;
        string c ; cin >> c ;
        for(int i = 0 ; i<c.size() ; i++) {
            if(c[i] == 'D'){
                ans.push_back(b[i]) ;
            }
            else{
                ans.insert(ans.begin() , b[i]) ;
            }
        }
        for(int i = 0 ; i<ans.size() ; i++){
            cout << ans[i] ;
        }
        cout << endl ;
    }
    return 0;
}