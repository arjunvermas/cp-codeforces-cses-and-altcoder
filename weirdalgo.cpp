#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    long long int n ; cin >> n;
    cout << n << " " ;
    while(n != 1){
        if(n % 2 == 0) n = n / 2 ;
        else n = 3*n +1 ;
        cout << n << ' ' ;
    }
    
    return 0;
}