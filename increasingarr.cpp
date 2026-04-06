#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int n ; cin >> n ; 
    vector<int> arr(n) ;
    for(int i = 0 ; i<n ; i++) cin >> arr[i] ;
    
    long long int res = 0 ;
    for(int i = 0 ; i < n-1 ; i++){
        if(arr[i] > arr[i+1]){ 
            res += arr[i] - arr[i+1] ;
            arr[i+1] = arr[i] ;
        }
    }
    cout << res << endl ;
    return 0;
}