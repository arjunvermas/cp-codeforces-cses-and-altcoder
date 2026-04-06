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
        int n , x ; cin >> n >> x ;
        int earn = 0 ;
        int people = 0 ;
        for(int i = x ; i<=n ; i++){
            earn+=i ;
            people++ ;
        }
        int cost = people*x ;
        int prof = earn-cost ;
        cout << prof << endl ;

        
    }
    return 0;
}