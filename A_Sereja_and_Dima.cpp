#include <iostream>
#include <vector>
#include<algorithm>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

    int main()
    {
        fastio;
        int n ;
        cin >> n ;
        vector<int> ans;
        for(int i = 0; i < n; ++i) {
            int a;
            cin >> a;
            ans.push_back(a);
        }
        int sereja = 0, dima = 0;
        int l = 0, r = n - 1, turn = 0;
        while(l <= r) {
            if(ans[l] > ans[r]) {
                if(turn % 2 == 0) sereja += ans[l];
                else dima += ans[l];
                l++;
            } else {
                if(turn % 2 == 0) sereja += ans[r];
                else dima += ans[r];
                r--;
            }
            turn++;
        }
        cout << sereja << " " << dima << endl;
        return 0;
    }