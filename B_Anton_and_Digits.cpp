#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int k2 , k3 , k5, k6 ; cin >>k2 >> k3 >> k5 >> k6 ;
    int no256 = 0 ;
    int no32 = 0 ;
    //use of min 2 5 and 6 so that 256 bnjaye pure
    no256 = min(k2,min(k5,k6)) ;
    //now minus the used from the total means 256 kitno se bana vo minus krdo
    //mainly 2 minus krne hai 
    int left2 = k2-min(k2,min(k5,k6)) ;
    //now use left 2 for 32
    no32 = min(k3,left2) ;
    cout << no256*256 + no32*32 << endl ;
    return 0;
}