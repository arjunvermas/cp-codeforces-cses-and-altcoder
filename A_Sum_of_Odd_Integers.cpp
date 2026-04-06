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
    while(t--)
    { // we need distinct odd integers so we cant repeat
        long long a , b ; cin >> a >> b ;
        if((a%2 == b%2) && b * b <= a) cout << "YES" << endl ;
        else cout << "NO" << endl ;
    }
    return 0;
}