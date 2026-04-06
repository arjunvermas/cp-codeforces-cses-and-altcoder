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
        int a , b ; cin >> a >> b ;
        if(a==b){
            cout << a+b-1 << endl ;
        }
        else {
            cout << a+b << endl ;
        }
    } 
    return 0;
}