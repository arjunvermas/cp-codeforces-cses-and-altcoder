#include <iostream>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;


bool Coins(int a , int b){
    if (a % 2 == 0) return true;                  
    if (a >= b && (a - b) % 2 == 0) return true;  
    return false;
}


int main()
{
    fastio;
    int t ;
    cin >> t ;
    while(t--){
        int a , b ; 
        cin >> a >> b ;
        if(Coins(a,b)){
            cout << "YES" << endl ;
        }
        else {
            cout << "NO" << endl ;
        }
    }
    return 0;
}