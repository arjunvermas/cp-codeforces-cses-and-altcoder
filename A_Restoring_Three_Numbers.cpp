#include <iostream>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int a , b, c , d ;
    cin >> a >> b >> c >> d ;
    int arr[4] = {a,b,c,d} ;
    sort(arr , arr+4) ;
    int x1 = arr[3]-arr[0] ;
    int x2 = arr[3]-arr[1] ;
    int x3 = arr[3]-arr[2] ;
    cout << x3 << " " << x2 << " " << x1 ;
    return 0;
}