#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int t ; cin >>t ;
    while (t--)
    {
        int L , R , D , U ;
        cin >> L >> R >> D >> U ;
        if(L==R && R==D && D==U){
            cout << "YES" << endl ;
        }
        else{
            cout << "NO" << endl ;
        }
    }
    
    return 0;
}