#include <bits/stdc++.h>
using namespace std;

const int MOD = 676767677;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        
        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;
        
        for (int i = 1; i <= n; i++) {
            
            dp[i] = dp[i - 1] + a[i - 1];
            
            long long product = 1;
            for (int j = i - 1; j >= 0; j--) {
                
                if (j < i - 1 && a[j + 1] < a[j]) break; 
                product = (product * a[j]) % MOD;
                dp[i] = min(dp[i], dp[j] + product);
            }
        }
        
        cout << dp[n] % MOD << "\n";
    }
    return 0;
}