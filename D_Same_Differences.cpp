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
        vector<int> arr(n) ;
        vector<int> a ;
        for(int i =0 ; i<n ; i++){
            cin >> arr[i] ;
            a.push_back(arr[i] - i+1) ;
        }
        for(int i : a) cout << i " " ;
        
    }
    return 0;
}