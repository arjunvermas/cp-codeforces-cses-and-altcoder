#include <iostream>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
        int k, r;
    cin >> k >> r;
    

    for(int n = 1; n <= 10; n++) {
        int total = n * k;
        
        
        if(total % 10 == 0) {
            cout << n << endl;
            return 0;
        }
        
        
        if((total - r) % 10 == 0 && total >= r) {
            cout << n << endl;
            return 0;
        }
    }
    
    return 0;
}