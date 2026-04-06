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
        string s ;
        int arr[26] = {0} ;
        int count = 0 ;
        while(n--){
            char a ; cin >> a ;
            s.push_back(a) ;
            int index = a - 'a' ;
            arr[index]++ ;
        }
        for(int i : arr){
            if(i%2 == 1){
                count ++ ;
            }
        }
        if(count - 1 <= k){
            cout << "YES" << endl ;
        }
        else{
            cout << "NO" << endl ;
        }
    }
    return 0;
}