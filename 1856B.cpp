#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ; 
        vector<int> nums ;
        int sum = 0 ;
        while(n--){
            int a ; cin >> a ;
            nums.push_back(a) ;
            sum += a ;
        }
        if(sum/2 >= nums.size() && nums.size() > 1){
            cout << "Yes" << endl ;
        }
        else{
            cout << "No" << endl ;
        }

    }
    return 0;
}