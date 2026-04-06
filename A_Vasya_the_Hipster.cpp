#include <iostream>
#include<math.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int a , b ;
    cin >> a >> b ;
    cout << min(a,b) << " " ;
    int remaining = a + b - 2 * min(a,b) ;
    cout << remaining/2 ;
    return 0;
}