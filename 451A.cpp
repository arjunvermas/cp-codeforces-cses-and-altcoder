#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int a , b ;
    cin >> a >> b ;
    if(min(a,b)%2 == 0){
        cout << "Malvika" << endl ;
    }
    else{
        cout << "Akshat" << endl ;
    }
    return 0;
}