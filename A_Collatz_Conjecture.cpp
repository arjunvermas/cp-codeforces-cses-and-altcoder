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
        int k , x ; cin >> k >> x ;
        for(int i = 0 ; i<k ; i++){
            if((x-1) % 3 == 0 && (x-1)/3 % 2 == 1) {
                x = (x-1)/3;  
            } 
            else{
                x = x*2 ;
            }
        }
        cout << x << endl ;
    }
    return 0;
}