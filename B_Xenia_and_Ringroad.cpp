#include <iostream>
#define fastio \
ios_base::sync_with_stdio(false); \
cin.tie(NULL)
#define endl "\n"
using namespace std;

int main()
{
    fastio;
    int n, m;
    cin >> n >> m;
    
    long long count = 0;
    int current = 1;  
    
    while(m--) {
        int a;
        cin >> a;
        
        if(a >= current) {
            count += a - current;
        }
        else {
            count += n - current + a;
        }
        
        current = a;  
    }
    
    cout << count << endl;
    return 0;
}