#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int n , m ; cin >> n >> m ;
    vector<int> arr(n) ;
    vector<int> firstPass ;
    for(int i = 0 ; i<n ; i++) cin >> arr[i] ;
    for(int i = 0 ; i<n ; i++){
        firstPass.push_back((arr[i]-1)/m) ;
    }
    int maxi = -1 ;
    int maxiIdx = -1 ;
    for(int i = 0 ; i<n ; i++){
        if(firstPass[i] >= maxi){
            maxi = arr[i] ;
            maxiIdx = i ;
        }
    }
    cout << maxiIdx + 1 << endl ;
    return 0;
}