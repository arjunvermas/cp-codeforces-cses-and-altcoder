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
        while(n--){
            int a ; cin >> a ;
            nums.push_back(a) ;
        }
        int cnt = 0 ;
        for(int i = nums.size() - 1 ; i>0 ; i++){
            if(nums[i-1] >= nums[i]){
                cnt ++ ;
                while(nums[i-1] > nums[i]) {nums[i-1] = nums[i-1]/2 ;}
            }
        }
        cout << cnt << endl ;
    }
    return 0;
}