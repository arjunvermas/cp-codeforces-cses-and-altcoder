#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int a , ones = 0 , zero = 0; cin >> a ;
    string s ; cin >> s ;
    for(int i = 0 ; i<s.size() ; i++){
        if(s[i] == '0') zero ++ ;
        else ones ++ ;
    }
    cout << s.size() - min(ones , zero) * 2 ;
    return 0;
}