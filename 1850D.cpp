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
        int n , k ; cin >> n >> k ;
        vector<int> arr(n) ;
        for(int i = 0 ; i<n ; i++){
            cin >> arr[i] ;
        }
        sort(arr.begin() , arr.end()) ;
        int longestSeq = 0 ;
        for(int i = 0 ; i<n-1 ; i++){
            if(arr[i+1] - arr[i] <= k){
                longestSeq++ ;
            }
        }
        cout << arr.size()-longestSeq << endl ;
    }
    return 0;
}