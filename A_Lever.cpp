#include "bits/stdc++.h"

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
        int j ; cin >> j;
        vector<int> a ;
        vector<int> b ;
        int it = 0 ;
        for(int i = 0 ; i<j ; i++){
            int n ; cin >> n ;
            a.push_back(n) ;
        }
        for(int i = 0 ; i<j ; i++){
            int n ; cin >> n ;
            b.push_back(n) ;
        }
        for(int i = 0 ; i<a.size() ; i++){
            if(a[i] > b[i]){
                it += a[i]-b[i] ;
            }
        }
        cout << it+1 << endl ;
    }
    return 0;
}