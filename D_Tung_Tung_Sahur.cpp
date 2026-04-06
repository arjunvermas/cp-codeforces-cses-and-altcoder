#include "bits/stdc++.h"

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
        string a , b ; cin >> a >> b ;
        int i = 0 ;
        int j = 0 ;


        if(a.size() * 2 < b.size() || a.size() > b.size()){
            cout << "NO" << endl ;
            continue ;
        }

        bool flag = true ;
        while(i < a.size() && j < b.size()){
            //check if next is also 'L'

            if(a[i] == 'L'){
                if(j + 1 < b.size() && b[j] == 'L' && b[j+1] == 'L'){
                    i++ ; 
                    j += 2 ;
                }
                else if(b[j] == 'L'){
                    i++ ;
                    j++ ;
                }
                else{
                    flag = false ;
                    break ;
                }
            }

            
            else{
                //check next also R
                if(j + 1 < b.size() && b[j] == 'R' && b[j+1] == 'R'){
                    i++ ; 
                    j += 2 ;
                }
                else if(b[j] == 'R'){
                    i++ ;
                    j++ ;
                }
                else{
                    flag = false ;
                    break ;
                }
            }
        }
        if(flag && j == b.size() && i == a.size()) cout << "YES" << endl ;
        else cout << "NO" << endl ;
    }
    return 0;
}