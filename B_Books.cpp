#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int a , b ;
    cin >> a >> b ;
    vector<int> arr(a) ;
    for(int i = 0 ; i<a ; i++){
        cin >> arr[i] ;
    }
    //Appr 1 : Guarnteed TlE
    // int maxi = INT_MIN ;
    
    // //for each number count the max books i can read
    // for(int i = 0 ; i<arr.size() ; i++){
    //     int j = i ;
    //     int cnt = 0 ;
    //     int timeUsed = 0 ;
    //     while(j < a && timeUsed + arr[j] <= b){
    //         timeUsed += arr[j] ;
    //         j++ ;
    //         cnt ++ ;
    //     }
    //     maxi = max(maxi , cnt) ;
        
    // }
    // cout << maxi << endl ;


    long long sum = 0;
    int left = 0, ans = 0;

    for (int right = 0; right < a; right++) {
        sum += arr[right];

        while (sum > b) {
            sum -= arr[left];
            left++;
        }

        ans = max(ans, right - left + 1);
    }

    cout << ans << "\n";
    return 0;
}