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
        int n , m ;
        cin >> n >> m ;
        vector<long long> a(n+2) ;
        vector<int> b(n+2) ;
        a[0] = 0 ;
        b[0] = 0 ;
        for(int i = 1 ; i<=n ; i++){
            cin >> a[i] >> b[i];
        }
        a[n+1] = m ;
        b[n+1] = b[n] ;
        long long ans = 0 ;
        for (int i = 1; i <= n; i++) {
            long long diff = a[i] - a[i - 1];
            int sidediff = abs(b[i] - b[i - 1]);

            if (diff % 2 == sidediff % 2)
                ans += diff;
            else
                ans += diff - 1;
        }

        ans += (m - a[n]);
        cout << ans << endl ;

    }
    return 0;
}