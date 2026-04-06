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
        int n , k ; cin >> n >> k ;
        vector<int> nums ;
        set<int> lower ;
        while(n--){
            int a ; cin >> a ;
            nums.push_back(a) ; 
        }
        int freq = 0 ;
        for(int i : nums){
            if(k == i){
                freq ++ ;
            }
            else if(i < k){
                lower.insert(i) ;
            }
        }
        int m = lower.size() ;
        if(m < k){
            if(freq >= k-m){
                cout << freq << endl ;
            }
            else{
                cout << k-m << endl ;
            }
        }
        else if(m == k){
            cout << freq << endl ;
        }
    }
    return 0;
}