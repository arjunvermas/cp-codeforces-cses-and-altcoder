#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int a , b, c ;
    cin >> a >> b >> c ;
    int maxi = max(a,max(b,c)) ;
    int mini = min(a,min(b,c)) ;
    if(maxi- mini >=10){
        cout << "check again" << endl ;
    }
    else{
        //checking median
        int med ;
        if(a != maxi && a != mini){med = a;} 
        else if(b != maxi && b != mini){med = b;} 
        else {med = c;} 
        cout << "final" << " " << med << endl ;
    }
    return 0;
}