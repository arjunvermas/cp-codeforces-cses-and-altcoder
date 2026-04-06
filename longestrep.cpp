#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    string a ; cin >> a ;
    int maxi = 1 ;
    int streak = 1 ;
    for(int i = 0 ; i<a.size()-1 ; i++){
        if(a[i] == a[i+1])  streak++ ;
        else streak = 1 ;
        
        maxi = max(streak , maxi) ;
    }
    cout << maxi << endl ;
    return 0;
}