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
    vector<string> first ;
    vector<string> second ;
    while(b--){
        string s , t ; cin >> s >> t ;
        first.push_back(s) ;
        second.push_back(t) ;
    }
    string res = "" ;
    for(int i = 0 ; i<a ; i++){
        string teach ; cin >> teach ;
        int index = -1;
        for(int j = 0 ; j<first.size() ; j++){
            if(first[j] == teach){
                index = j ;
            }
        }
        if(first[index].size() > second[index].size()){
            res += second[index] ;
        }
        else{
            res += first[index] ;
        }
        res += ' ' ;
    }
    cout << res << endl ;
    return 0;
}