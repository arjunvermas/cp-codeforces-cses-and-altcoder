#include <iostream>
using namespace std ;

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"
void printNumbers(int n) {
    if(n <= 0){
        return ;
    }
    printNumbers(n-1) ;
    cout << n << endl ;
    return ;

    }

using namespace std;

int main()
{
    fastio;
    int n ;
    cin >> n ;
    printNumbers(n) ;    
    return 0;
}


