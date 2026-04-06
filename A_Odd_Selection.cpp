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
        int a , b ; cin >> a >> b ;
        vector<int> arr(a) ;
        int cntEven = 0 ;
        int cntOdd = 0 ;
        for(int i = 0 ; i<a ; i++){
            cin >> arr[i] ;
            if(arr[i] % 2 == 0) cntEven ++ ;
            else cntOdd ++ ;
        }
        
    }
    return 0;
}