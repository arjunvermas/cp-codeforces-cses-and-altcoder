#include "bits/stdc++.h"
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    
    while (t--) {
        int n, k;
        cin >> n >> k;
        
        string s;
        cin >> s;
        
        int min_top = 0;
        int min_bot = 0;
        int max_top = 0;
        int max_bot = 0;
        
        for (char action : s) {
            if (action == '0') {
                min_top++;
                max_top++;
            } else if (action == '1') {
                min_bot++;
                max_bot++;
            } else {
                max_top++;
                max_bot++;
            }
        }
        
        string result = "";
        for (int i = 1; i <= n; i++) {
            bool definitely_removed = false;
            bool possibly_kept = false;
            
            if (i <= min_top || i > n - min_bot) {
                definitely_removed = true;
            }
            
            if (!definitely_removed) {
                int can_remove_top = min(max_top, i - 1);
                int can_remove_bot = min(max_bot, n - i);
                
                if (can_remove_top + can_remove_bot >= k) {
                    possibly_kept = true;
                }
            }
            
            if (definitely_removed) {
                result += '-';
            } else if (possibly_kept) {
                if (i > max_top && i <= n - max_bot) {
                    result += '+';
                } else {
                    result += '?';
                }
            } else {
                result += '-';
            }
        }
        
        cout << result << '\n';
    }
    
    return 0;
}