#include <bits/stdc++.h>
using namespace std;
using ll = long long;

//Time: O(n * m)
//Space: O(n * m)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    constexpr int MOD = 1'000'000'007;


    int n, m; cin >> n >> m;
    vector<int> s(n); for (int i = 0; i < n; i++) cin >> s[i];

    vector<vector<ll>> dp(n, vector<ll>(m + 2, 0)); // griglia in cui j ha range[1,m] in quanto valori 0 e m+1 sono padding

    if (s[0] == 0)
        for (int j = 1; j <= m; j++) 
            dp[0][j] = 1;
    else 
        dp[0][s[0]] = 1;
    
    for (int i = 1; i < n; i++)
    {
        ll v = s[i];
        if (v == 0) 
            for (int j = 1; j <= m; j++)
                dp[i][j] = (dp[i-1][j-1] + dp[i-1][j] + dp[i-1][j+1]) % MOD;
        else
            dp[i][v] = (dp[i-1][v-1] + dp[i-1][v] + dp[i-1][v+1]) % MOD;
    }
    
    cout << accumulate(dp[n-1].begin(), dp[n-1].end(), 0LL) % MOD;


} // main