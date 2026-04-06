#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    int a , b ;
    int n, m;
    cin >> n >> m;

    int min_moves = (n + 1) / 2; 
    int ans = -1;

    for (int i = min_moves; i <= n; i++) {
        if (i % m == 0) {
            ans = i;
            break;
        }
    }

    cout << ans << endl;
    return 0;

    return 0;
}