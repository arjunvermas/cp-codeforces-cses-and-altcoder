#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int n ,a , b ; cin >> n >> a >> b ;
    cout << n - max(a+1 , n-b) + 1 << endl ;
    return 0;
}