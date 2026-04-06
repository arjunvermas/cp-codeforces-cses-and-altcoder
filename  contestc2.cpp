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
        int m , n ; cin >> m >> n ;
        vector<int> arr1 ;
        vector<int> arr2 ;
        int suma = 0 ;
        int sumb = 0 ;
        while(n--){
            int a ; cin >> a ;
            arr1.push_back(a) ;
            suma+=a ;
        }
        while(m--){
            int a ; cin >> a ;
            arr2.push_back(a) ;
            sumb+=a ;
        }
        

        
    }
    return 0;
}