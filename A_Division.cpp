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
    while(n--){
        int a ;
        cin >> a;
        if(a>=1900){cout << "Division 1" << endl ;}
        else if(a>=1600 && a<1900){cout << "Division 2" << endl ;}
        else if(a>=1400 && a<1600){cout << "Division 3" << endl ;}
        else{cout << "Division 4" << endl ;}
    }
    return 0;
}