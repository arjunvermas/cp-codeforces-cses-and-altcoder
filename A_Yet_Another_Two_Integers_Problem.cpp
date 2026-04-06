#include <iostream>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int n ; 
    cin >> n ;
    int a , b ;
    for(int i = 0 ; i<n ; i++){
        cin >> a >> b ;
        int res ;
        if(a>b){
            res = a-b ;
        }
        else{
            res = b-a ;
        }
        cout << (res + 9) / 10 << endl;
    }
    return 0;
}