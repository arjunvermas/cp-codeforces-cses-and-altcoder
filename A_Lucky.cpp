#include <iostream>
#include<vector>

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
    
    while(n--) {
        string a;
        cin >> a;
        
        int sum1 = (a[0] - '0') + (a[1] - '0') + (a[2] - '0');
        int sum2 = (a[3] - '0') + (a[4] - '0') + (a[5] - '0');
        
        if(sum1 == sum2) {
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }
    }
    
    return 0;
}
