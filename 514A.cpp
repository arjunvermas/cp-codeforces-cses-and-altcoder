#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int main()
{
    fastio;
    string s;
    cin >> s;

    for (int i = 0; i < s.size(); i++) {
        int d = s[i] - '0';
        int new_d = 9 - d;

        if (i == 0 && new_d == 0) continue;
        if (new_d < d) s[i] = new_d + '0';
    }

    cout << s << endl;
    return 0;
}