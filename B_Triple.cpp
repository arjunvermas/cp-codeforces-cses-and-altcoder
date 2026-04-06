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
        int n ; cin >> n ;
        
        int arr[10] = {0};
        while(n--){
            int a ; cin >> a ;
            int index =  a-1;
            arr[index] ++ ;
        }
        int j = 0 ;
        for(int i = 0 ; i<10 ; i++){
            if(arr[i]>=3){
                j = 1 ;
                cout << i+1 << endl ;
                break ;
            }
        }
        if(j==0){
            cout << -1 << endl ;
        }

    }
    return 0;
}