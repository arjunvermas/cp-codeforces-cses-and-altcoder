#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

    long long removeZeros(long long n) {
        vector<int> arr ;
        int dig ;
        long long ans = 0 ;
        while(n!=0){
            dig = n%10 ;
            arr.push_back(dig) ;
            n = n/10 ;
        }
        long long mul = 1 ;
        for(int i = 0 ; i<arr.size() ; i++){
            if(arr[i] != 0){
                ans = ans + arr[i]*mul ;
                mul = mul*10 ;
                
            }
        }
        return ans ;
    }


using namespace std;

int main()
{
    fastio;
    long long n ;
    cin >> n ;

    long long ans = removeZeros(n) ;
    return 0;
}