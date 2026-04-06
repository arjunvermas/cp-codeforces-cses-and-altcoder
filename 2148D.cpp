#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<long long> odd;
        long long totalsum = 0;
        
        for(int i = 0; i < n; i++){
            long long a; cin >> a;
            totalsum += a;
            if(a % 2 == 1) {
                odd.push_back(a);
            }
        }
        
       
        if(odd.size() % 2 == 0){
            cout << totalsum << endl;
        }
        else{
            
            sort(odd.begin(), odd.end());
            cout << totalsum - odd[0] << endl;
        }
    }
    return 0;
}