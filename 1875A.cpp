#include <bits/stdc++.h>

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
        int a , b, n ;
        cin >> a >> b >> n ;
        int totalTime = b ;
        vector<int> arr(n) ;
        for(int i = 0 ; i<n ; i++){
            cin >> arr[i] ;
        }
        for(int i : arr){
            if(i >= a){
                totalTime += a-1 ;
            }
            else{
                totalTime += i ;
            }
        }
        cout << totalTime << endl ;
    }
    return 0;
}