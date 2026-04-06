#include <iostream>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int n , a , b, c ;
    cin >> n >> a >> b >> c ;
    if(a+b+c == n){
        cout << 3 ;
    }
    else if(a+b == n || a+c == n ||b+c == n){
        cout << 2 ;
    }

    else if(a == n || b == n || c == n){
        cout << 1 ;
    }
    else{
        cout << n ;
    }

    return 0;
}