#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int n ; cin >> n ;
    vector<int> arr(12) ;
    for(int i = 0 ; i<12 ; i++) cin >> arr[i] ;
    sort(arr.begin() , arr.end()) ;
    int sum = 0 ;
    int cnt = 0 ;
    int i = 11 ;
    while(sum < n && cnt < 12){
        sum += arr[i] ;
        i-- ;
        cnt ++ ;
    } 
    if(sum >= n) cout << cnt << endl ;
    else cout << -1 << endl ;
    return 0;
}