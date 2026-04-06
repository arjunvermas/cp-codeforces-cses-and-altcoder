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
        long long a ;
        cin >> a ;
         if ((a & (a - 1)) == 0) {
            cout << "NO\n";
        } 
        else {
            cout << "YES\n";
        }
    }
    return 0;
}