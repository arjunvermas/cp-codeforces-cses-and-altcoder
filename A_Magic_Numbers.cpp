#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    string s ; cin >> s ;
    int i = 0 ; 
    bool flag = true ;
    while(i<s.size()){
        if (s[i] == '1') {
            // check for 144
            if (i + 2 < s.size() && s[i+1] == '4' && s[i+2] == '4') {
                i += 3;
            }
            // check for 14
            else if (i + 1 < s.size() && s[i+1] == '4') {
                i += 2;
            }
            // single 1
            else {
                i += 1;
            }
        }
        else{
            cout << "NO" << endl ;
            flag = false ;
            break ;
        }
    }

    if(flag) cout << "YES" << endl ;
    return 0;
}