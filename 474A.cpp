#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    char a ; cin >> a ;
    string b ; cin >> b ;
    string keyboard = "qwertyuiopasdfghjkl;zxcvbnm,./]" ;
    string ans = "" ;
    if(a == 'R'){
        for(char i : b){
            for(int j = 0 ; j<keyboard.size() ; j++){
                if(keyboard[j] == i){
                    ans.push_back(keyboard[j-1]) ;
                }
            }
        }
    }
    else{
        for(char i : b){
            for(int j = 0 ; j<keyboard.size() ; j++){
                if(keyboard[j] == i){
                    ans.push_back(keyboard[j+1]) ;
                }
            }
        }
    }
    cout << ans << endl ;
    return 0;
}