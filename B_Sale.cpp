#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int a , b ; cin >> a >> b ;
    vector<int> arr(a) ;
    for(int i = 0 ; i<a ; i++) cin >> arr[i] ;
    sort(arr.begin() , arr.end()) ;
    int cnt = 0 ;
    int sum = 0 ;
    int i = 0 ;
    while(arr[i] < 0 && cnt < b && i < a){
        sum += arr[i] ;
        i++ ; 
        cnt ++ ;
    }
    cout << -sum << endl ;
    return 0;
}