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
        long long int sum = 0 ;
        int n , q ; cin >> n >> q ;
        int arr[n] ;
        for(int i = 0 ; i<n ; i++){
            cin >> arr[i] ;
            sum += arr[i]%2 ;
        }
        vector<int> pref(n+1, 0);
        for(int i = 0; i < n; i++){
            pref[i+1] = pref[i] + (arr[i] % 2);
        }
        while(q--){
            int l , r , k ;
            cin >> l >> r >> k ;
            // for(int i = l-1 ; i<r ; i++){
            //     partSum += arr[i]%2 ;
            // } //tle'd
            long long partSum = pref[r] - pref[l-1];
            long long int newSum = ((r - l + 1) % 2) * (k % 2);
            if(sum % 2 == 0){
                if(partSum % 2 != newSum % 2){
                    cout << "YES" << endl ;
                }
                else{
                    cout << "NO" << endl ;
                }
            }
            else{
                if(partSum % 2 != newSum % 2){
                    cout << "NO" << endl ;
                }
                else{
                    cout << "YES" << endl ;
                }
            }
        }
    }
    return 0;
}