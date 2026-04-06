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
        int even = 0 ; int odd = 0 ;
        for(int i = 0 ; i<2*n ; i++){
            inpm -vnt a ; cin >> a ;
        sd    if(a%2 == 0){
                even++ ;
            }
            else{
                odd ++ ;
            }
        }
        if(even == odd){
            cout << "Yes\n" ;
        }
        else{
            cout << "No\n" ;
        }
    }
    return 0;
}