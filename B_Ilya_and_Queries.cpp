#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    string s ; cin >> s ;
    int n ; cin >> n ;
    int cnt = 0 ;
    vector<int> arr ;
    arr.push_back(0) ;
    for(int i = 0 ; i<s.size()-1 ; i++){
        if(s[i] == s[i+1]){
            cnt ++ ;
            
        }
        arr.push_back(cnt) ;
    }
    while(n--){
        int a , b ;
        cin >> a >> b ;
        cout << arr[b-1] - arr[a-1] << endl ;
    }
    return 0;
}