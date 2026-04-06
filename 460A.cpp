#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int n , m ;
    cin >> n >> m ;
    int days = 0 ;
    while(n>0){
        days++ ;
        n-- ;
        if(days%m == 0){
            n++ ;
        }
    }
    cout << days << endl ;
    return 0;
}