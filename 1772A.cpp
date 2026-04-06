#include <bits/stdc++.h>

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
        string n ; 
        cin >> n ;
        int a = n[0] - '0' ;
        int b = n[2] - '0';
        cout << a+b << endl ;
    }
    return 0;
}