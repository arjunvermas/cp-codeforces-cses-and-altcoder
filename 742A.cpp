#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int n ; cin >> n ;
    // 0 == 1 -> special case
    // 1 == 8 -> after 4 it comes to again 8
    // 2 == 4 -> after 4 power it comes to again 4
    // 3 == 2 ->  if n % 4 == 3 then it will be 2 
    // 4 == 6 -> if n % 4 == 0 then it will be 6
    // 5 == 8 -> if n % 4 == 1 then it will be 8
    if(n == 0) cout << 1 << endl ;
    else if(n % 4 == 1) cout << 8 << endl ;
    else if(n % 4 == 2) cout << 4 << endl ;
    else if(n % 4 == 3) cout << 2 << endl ;
    else if(n % 4 == 0) cout << 6 << endl ;
    return 0;
}