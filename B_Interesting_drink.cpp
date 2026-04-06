#include <iostream>
#include<vector>
#include<algorithm>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int n ;
    cin >> n ;
    vector<int> arr ;
    for(int i = 0 ; i<n ; i++){
    
        int x ;
        cin >> x ;
        arr.push_back(x) ;
    }
    sort(arr.begin() , arr.end()) ;
    int count = 0 ;
    int q ;
    vector<int> ans1 ;
    cin >> q ;
    for(int i = 0 ; i<q ; i++){
        int y ;
        cin >> y ;
        ans1.push_back(y) ;
    }
    for(int i = 0 ; i<q ; i++){
        int y = ans1[i] ;
        int count = 0 ;
        for(int j = 0 ; j<n ; j++){
            if(arr[j]<=y){
                count++ ;
            }
        }
        cout << count << endl ;
    }
    
    return 0;
}