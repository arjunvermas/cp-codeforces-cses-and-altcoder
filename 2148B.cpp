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
        int n , m , x , y ; cin >> n >> m >> x >> y ;
        
        int countlessx = 0 ;
        
        int countlessy = 0 ;

        for(int i = 0  ; i<n ; i++){
            int a ; cin >> a ;
            if(y>a){
                countlessy ++ ;
            }
            
        }
        for(int i = 0  ; i<m ; i++){
            int a ; cin >> a ;
            if(x>a){
                countlessx ++ ;
            }
            
        }
        if(countlessx == 0 && countlessy == 0){
            cout << 0 << endl  ;
        }
        else {
            cout << countlessx + countlessy << endl ;
        }
        
    }
    return 0;
}