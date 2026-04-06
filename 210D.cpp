#include <bits/stdc++.h>
using namespace std;

int main() {
    long long N;
    cin >> N;

    vector<long long> A = {
        1, 2, 3, 6, 12, 24, 48, 96, 192, 384,
        768, 1536, 3072, 6144, 12288, 24576,
        49152, 98304, 196608, 393216
    };

    for(int i = 0; i < 20; i++){
        cout << A[i] << " ";
    }
    cout << "\n";

    return 0;
}
