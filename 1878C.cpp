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
        long long int n , k , x ; cin >> n >> k >> x ;
        long long bestSum = k*n - (k*(k-1))/2;
        long long int shortestSum = k*(k+1)/2 ;
        if(bestSum >= x && shortestSum <= x){
            cout << "YES" << endl ;
        }
        else{
            cout << "NO" << endl ;
        }
    }
    return 0;
}