#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int n ; cin >> n;
    vector<int> arr(n) ;
    vector<bool> bools(n) ;
    for(int i = 0 ; i<n-1 ; i++){
        cin >> arr[i] ;
        bools[arr[i]-1] = true ;
    } 
    for(int i = 0 ; i < bools.size() ; i++){
        if(bools[i] == false){
           cout << i+1 << endl ;
           break ;
        } 
    }
    
    return 0;
}