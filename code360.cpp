#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int pairSum(vector<int> &arr, int n, int target){
	int s = 0 ; int e = n-1 ; int count = 0 ;
    while(s<e){
        if(arr[s] + arr[e] == target){
            count ++ ;
            s++ ;
            e-- ;
        }
        else if(arr[s] + arr[e] > target){
            e-- ;
        }
        else{
            s++ ;
        }
    }
    if(count == 0) {return -1 ;}
    return count ;
}

int main()
{
    fastio;
    
    int t ; cin >> t ;
    while (t--)
    {
        vector<int> arr ;
        int n ; cin >> n ;
        int a = n ;
        int target ; cin >> target ;
    while(n--){
        int b ; cin >> b ;
        arr.push_back(b) ;
    }
        cout << pairSum(arr , a , target) << endl  ;
    }
    
    return 0;
}