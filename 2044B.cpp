#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int t ;
    cin >> t ;
    while(t--){
        string a ;
        cin >> a ;
        string s ;
        for(int i = a.size()-1 ; i>=0 ; i--){
            if(a[i] == 'p'){
                s.push_back('q') ;
            }
            if(a[i] == 'q'){
                s.push_back('p') ;
            }
            if(a[i] == 'w'){
                s.push_back('w') ;
            }
        }
        for(int i = 0 ; i<s.size() ; i++){
            cout << s[i] ;
        }
        cout << endl ;
    }
    return 0;
}