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
    //using prefix min array and suffix min arrray 

     
    while(t--){
        int n ; cin >> n ;
        int arr[n] ; 
        for(int i = 0 ; i<n ; i++){
            cin >> arr[i] ;
        }
        //creating prefix min array
        int prefixMin[n] ; 
        int prefMini = INT_MAX ;
        for(int i = 0 ; i<n ; i++){
            prefixMin[i] = prefMini ;
            if(arr[i] < prefMini) prefMini = arr[i] ;
        }
        //creating suffix min array 
        int suffMin[n] ; 
        int suffMini = INT_MAX ;
        for(int i = n-1 ; i >= 0; i--){
            suffMin[i] = suffMini ;
            if(arr[i] < suffMini) suffMini = arr[i] ;
        }
        //searching the index j
        bool flag = false ;
        int ans[3] ;
        for(int i = 0 ; i<n ; i++){
            if(arr[i] > prefixMin[i] && arr[i] > suffMin[i]){
                flag = true ;
                ans[1] = i+1 ;
                for(int j = 0 ; j<i ; j++){
                    if(arr[j] == prefixMin[i]) ans[0] = j+1 ;
                }
                for(int j = i+1 ; j<n ; j++){
                    if(arr[j] == suffMin[i]) ans[2] = j+1 ;
                }
                break ;
            }
        }

        if(flag == true){
            cout << "YES" << "\n" ;
            for(int i : ans){
                cout << i << " " ;
            }
            cout << endl ;
        }
        else{
            cout << "NO" << endl ;
        }

    }
    return 0;
}