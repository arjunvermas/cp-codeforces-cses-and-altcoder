#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

bool checkparity(int n , int b){
    if(n%2 == 0 && b%2 !=0){
        return true ;
    }
    else if(n%2 != 0 && b%2 == 0){
        return true ;
    }
    return false ;
}


int main()
{
    fastio;
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        vector<int> ans ;
        int counteve = 0 ;
        int countodd = 0 ;
        while(n--){
            int a ; cin >> a ;
            if(a%2 == 0){
                counteve++ ;
            }
            else{
                countodd++ ;
            }
            ans.push_back(a) ;
        } 
        if(counteve > 0 && countodd > 0){
            sort(ans.begin() , ans.end()) ;
            for(int i = 0 ; i<ans.size() ; i++){
                cout << ans[i] << " " ;
            }
            cout << endl ;
        }
        else{
            for(int i = 0 ; i<ans.size() ; i++){
                cout << ans[i] << " " ;
            }
            cout << endl ;
        }
        
    }
    return 0;
}