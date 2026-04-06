#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int n , k , cnt = 0 ; cin >> n >> k ;
    vector<int> arr(n) ;
    for(int i =0 ; i<n ; i++){
        cin >> arr[i] ;
    }   
    
    sort(arr.begin() , arr.end()) ;
    if(k == 0){
        if(arr[0] == 1) {
            cout << -1;
        } else {
            cout << 1;
        }
    } else {
        if(k < n && arr[k] == arr[k-1]) cout << -1;
        else cout << arr[k-1];
    }

    
    return 0;
}