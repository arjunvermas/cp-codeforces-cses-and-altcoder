#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int t ; cin >> t; 
    while(t--){
        int n ; cin >> n ;
        vector<int> nums ;
        while(n--){
            int a ; cin >> a ;
            nums.push_back(a) ;
        }
        int subset = 0 ;
        int i = 0 ;
        while (i < nums.size()) {
            if (nums[i] != 0) {
                subset++;
                while (i < nums.size() && nums[i] != 0) {
                    i++;
                }
            } else {
                i++;
            }
        }
        if(subset >= 2) cout << 2 << endl ;
        else if(subset == 1) cout << 1 << endl ;
        else cout << 0 << endl ;
    }
    return 0;
}