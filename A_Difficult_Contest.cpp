#include "bits/stdc++.h"
//FAILED CODE ATTEMPT 1
#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

// int main()
// {
//     fastio;
//     int t ; cin >> t;
//     while(t--){
//         string s ; cin >>s ;
        
//         for(int i = 1 ; i<s.size()-1 ; i++){
//             if(s[i-1] == 'F' && s[i] == 'F' && s[i] == 'T'){
//                 swap(s[i],s[i+1]) ;
//             }
//             else if(s[i-1] == 'N' && s[i] == 'T' && s[i] == 'T'){
//                 swap(s[i-1],s[i]) ;
//             }
//         }
//         cout << s << endl ;
//     }
//     return 0;
// }
int main(){

    int t ; cin >> t;
    while(t--){
        string s ; cin >>s ;
        if (s.find("FFT") == string::npos && s.find("NTT") == string::npos) {
            cout << s << "\n";
            continue;
        }

        // Otherwise, rearrange (simple trick: sort alphabetically)
        sort(s.begin(), s.end());
        cout << s << "\n";
    }


}