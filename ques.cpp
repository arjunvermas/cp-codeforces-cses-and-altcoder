#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

bool isprime(int n){
    
    for(int i = 2 ; i<=int(sqrt(n)) ; i++){
        if(n%i == 0){
            return false ;
        }
    }
    return true ;
}

int main()
{
    fastio;
    int n ; cin >> n ;
    for(int i = 2 ; i<=int(sqrt(n))+1 ; i++){
        if(n%i == 0){
            if(isprime(i)){
                cout << i << " " ;
            }
        }
    }
    return 0;
}