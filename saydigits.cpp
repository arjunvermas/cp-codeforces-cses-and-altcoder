#include <iostream>
#include<string>
#include<vector>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

void saydigit(string arr[] , int n){
    if(n==0) return ;
    int digit = n%10 ;
    n = n/10 ;

    saydigit(arr , n) ;
    cout << arr[digit] << endl ;
}

int main()
{
    fastio;
    string arr[10] = {"zero" , "one" , "two" , 
        "three" , "four" , "five" , "six" , 
        "sevevn" , "eight" , "nine"} ;
    int n ;
    cin >> n ;
    saydigit(arr , n) ;
    return 0;
}