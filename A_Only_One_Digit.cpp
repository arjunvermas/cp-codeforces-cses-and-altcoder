#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int t ; cin >> t;
    while(t--){
        int a ; cin >> a ;
        int mini = 10 ;
        while(a!=0){
            int dig = a%10 ;
            if(dig<mini){
                mini = dig ;
            }
            a = a/10 ;
        }
        cout << mini << endl ;
    }
    return 0;
}