#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t ;
    cin >> t ;
    while(t--){
        int n ;
        cin >> n ;
        vector<int> a ; 
        while(n--){
            int b ;
            cin >> b;
            a.push_back(b) ;   
        }
        set<int> s(a.begin(), a.end());
        cout << s.size() << "\n";  
    }
    

    return 0;
}
