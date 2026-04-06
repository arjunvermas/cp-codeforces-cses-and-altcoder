#include <iostream>
#include <vector>

using namespace std;

#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL)

int solve(vector<vector<char>> &arr, int i, int j, vector<vector<int>> &memo) {
    int n = arr.size();
    if (i >= n || j >= n || arr[i][j] == '*') return 0;
    if (i == n - 1 && j == n - 1) return 1;
    if (memo[i][j] != -1) return memo[i][j];

    return memo[i][j] = (solve(arr, i + 1, j, memo) + solve(arr, i, j + 1, memo)) % 1000000007;
}

int main() {
    fastio;
    int n;
    if (!(cin >> n)) return 0;

    vector<vector<char>> arr(n, vector<char>(n));
    vector<vector<int>> memo(n, vector<int>(n, -1));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    if (arr[0][0] == '*' || arr[n - 1][n - 1] == '*') {
        cout << 0 << endl;
    } else {
        cout << solve(arr, 0, 0, memo) << endl;
    }

    return 0;
}