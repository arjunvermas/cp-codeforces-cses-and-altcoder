#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

vector<int> solve(vector<int> & arr){
    
    for(int i = 0 ; i<arr.size()-1 ; i++){
        // int min = arr[i] ;
        for(int j = i+1 ; j<arr.size() ; j++){
            if(arr[j] < arr[i]){
                swap(arr[i],arr[j]) ;
            }
        }
    }
    return arr ;
}

int main()
{
    fastio;
    vector<int> arr ;
    int n ; cin >> n ;
    for(int i = 0 ; i<n ; i++){
        int a ; cin >> a ;
        arr.push_back(a) ;
    }
    solve(arr) ;
    for(int i = 0 ; i<arr.size() ; i++){
        cout << arr[i] << " " ;
    }
    return 0;
}