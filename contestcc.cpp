#include <bits/stdc++.h>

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
        int n ; cin >> n ;
        vector<int> ans ;
        for(int i = 1 ; i<=n ; i++){
            ans.push_back(i) ;
        }
        vector<int> score ;
        vector<int> newi ;
        for(int i = 0 ; i<ans.size() ; i++){
            int scorei = gcd(ans[i],n) ;
            score.push_back(scorei) ;
        }
        sort(score.begin(),score.end()) ;
        for(int i = score.size()-1 ; i>=0 ; i--){
            for(int j = 0 ; j<ans.size() ; j++){
                if(gcd(ans[j],n) == score[i]){
                    newi.push_back(ans[j]) ;
                    ans.erase(ans.begin() + j);
                    break ;
                }
            }
        }
        for(int i = 0 ; i<newi.size() ; i++){
            cout << newi[i] << " " ;
        }
        cout << endl ;
    }
    return 0;
}