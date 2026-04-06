#include <iostream>
#include <string>


#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int countdot(string s){
    int count = 0 ;
    for(int i = 0 ; i<s.size() ; i++){
        if(s[i] == '.'){
            count ++ ;
        }
    }
    return count ;
}

int main()
{
    fastio;
    int t ;
    cin >> t ;
    while(t--){
        int n ;
        cin >> n ;
        string s ;
        while(n--){
            char c ;
            cin >> c ;
            s.push_back(c) ;
        }
        int count = 0 ;
        for(int i = 1 ; i<s.size()-1 ; i++){
            if((s[i-1] == '.') && (s[i] == '.') && (s[i+1] == '.')){
                count ++ ;
            }
        }
        if(count>0){
            cout << 2 << endl ;
        }
        else{
            cout << countdot(s) << endl ;
        }
    }
    return 0;
}