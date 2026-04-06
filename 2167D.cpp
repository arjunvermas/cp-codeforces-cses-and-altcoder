#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

long long solve(vector<long long>& arr){
    int n = arr.size();
    
    
    long long overallgcd = arr[0];
    for(int i = 1; i < n; i++){
        overallgcd = __gcd(overallgcd, arr[i]);
    }
    
    
    if(overallgcd == 1){
        return 2;
    }
    
    
    for(long long x = 2; x <= 1000; x++){
        if(__gcd(x, overallgcd) == 1){
            return x;
        }
    }
    
    return -1;
}

int main()
{
    fastio;
    int t; 
    cin >> t;
    
    while(t--){
        int n; 
        cin >> n;
        vector<long long> arr(n);
        
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }
        
        cout << solve(arr) << endl;
    } 
    
    return 0;
}