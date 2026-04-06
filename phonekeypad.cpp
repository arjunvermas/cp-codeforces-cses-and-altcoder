#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"
using namespace std;

void solve(string digits, string output , int index , vector<string>& ans , string mapping[]){
    //base case 
    if(index>= digits.length()){
        ans.push_back(output) ;
        return ;
    }
    int number = digits[index] - '0' ;
    string value = mapping[number] ;
    for(int i = 0 ; i<value.length() ; i++){
        output.push_back(value[i]) ;
        solve(digits,output,index+1,ans,mapping) ;
        output.pop_back() ;
    }
}

int main()
{
    fastio;
    vector<string> ans ;
    string digits ;
    cin >> digits ;
    string output ;
    int index = 0 ;
    string mapping[10] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"} ;
    solve(digits , output , index , ans , mapping);
    
    return 0;
}