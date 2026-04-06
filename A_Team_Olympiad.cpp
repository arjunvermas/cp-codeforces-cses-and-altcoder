#include "bits/stdc++.h"
using namespace std;

int main() {
    int n;
    cin >> n;

    int count_1 = 0;
    int count_2 = 0;
    int count_3 = 0;

    vector<int> one;
    vector<int> two;
    vector<int> three;

    for (int i = 1; i <= n; i++) {
        int a;
        cin >> a;
        if (a == 1) {
            count_1++;
            one.push_back(i);
        } else if (a == 2) {
            count_2++;
            two.push_back(i);
        } else if (a == 3) {
            count_3++;
            three.push_back(i);
        }
    }

    int teams = min({count_1, count_2, count_3});
    cout << teams << endl;

    for (int i = 0; i < teams; i++) {
        cout << one[i] << " " << two[i] << " " << three[i] << endl;
    }

    return 0;
}
