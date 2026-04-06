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
        long long n ; cin >> n ;
        int i = 1 ;
        while(n%i == 0){
            i++ ;
        }
        cout << i-1 << endl ;
    }
    return 0;
}