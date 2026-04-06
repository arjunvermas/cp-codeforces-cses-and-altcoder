#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;

        for (int k = 2; k <= 30; k++) {
            long long den = (1LL << k) - 1;
            if (n % den == 0) {
                cout << n / den << "\n";
                break;
            }
        }
    }
    return 0;
}
