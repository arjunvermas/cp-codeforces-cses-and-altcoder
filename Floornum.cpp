#include <iostream>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int Floornum(int a , int b){
    if(a<=2){
        return 1 ;
    }
    int i = 1 ;
    a = a-2 ;
    while(a>0){
        a = a-b ;
        i++ ;
    }
    return i ;
}

int main()
{
    fastio;
    int t ;
    cin >> t ;
    while(t--){
        int a , b ;
        cin >> a >> b ;
        cout << Floornum(a,b) << endl ;
    }
    return 0;
}