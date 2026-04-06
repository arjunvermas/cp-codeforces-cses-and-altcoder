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
    vector<int> arr(n) ;
    int sum1 = 0 ;   
    int sum2 = 0 ;
    int sum3 = 0 ;
    for(int i = 0 ; i<n ; i++){
        cin >> arr[i] ;
        sum1 += arr[i] ;
    }
    for(int i = 0 ; i<n-1 ; i++){
        int a ; cin >> a ;
        sum2 += a ;
    }
    for(int i = 0 ; i<n-2 ; i++){
        int a ; cin >> a ;
        sum3 += a ;
    }
    cout << sum1 - sum2 << endl ;
    cout << sum2 - sum3 << endl ; 
    
    return 0;
}