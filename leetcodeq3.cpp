#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)
using namespace std;
#define endl "\n"
long long minimumTime(int d[], int r[])
    int d1 = d[0], d2 = d[1];
        int r1 = r[0], r2 = r[1];
        int t = 0;
        while (d1 > 0 || d2 > 0) {
            t++;
            bool busy1 = (t % r1 == 0);
            bool busy2 = (t % r2 == 0);
            
            
            if (!busy1 && !busy2) {
                if (d1 >= d2 && d1 > 0) d1--;
                else if (d2 > 0) d2--;
            }
            else if (!busy1 && d1 > 0) d1--;
            else if (!busy2 && d2 > 0) d2--;
        }
        return t;



int main()
{
    fastio;
    int d
    return 0;
}