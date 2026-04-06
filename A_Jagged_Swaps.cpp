#include "bits/stdc++.h"
using namespace std;

bool haspeak(vector<int>& newi){
    int peaks = 0 ;
    for(int i = 1 ; i<newi.size()-1 ; i++){
        if(newi[i] > newi[i-1] and newi[i]>newi[i+1]){
            peaks++ ;
        }
    }
    if(peaks>0){
        return true ;
    }
    return false ;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

   int t ;
   cin >> t ;
   while(t--){
       vector<int>ans ;
       int n ;
       cin >> n ;
       while(n--){
           int a ;
           cin >> a ;
           ans.push_back(a) ;
        }
        
        vector<int> newi = ans ;
        sort(ans.begin(),ans.end()) ;
        if(haspeak(newi) && newi[0] == 1){
            cout << "YES" << endl ;
        }
        else{
            if(newi== ans){
                cout << "YES" << endl ;
            }
            else{
                cout << "NO" << endl ;
            }
        }
        
    }
   
}