#include <bits/stdc++.h>
using namespace std;
using ll = long long;

//Time: O(MAX_N + t)
//Space: O(MAX_N)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    constexpr int MOD = 1'000'000'007;
    constexpr int MAX_N = 1e6;

    int t; cin >> t;

    vector<vector<ll>> dp(MAX_N + 1, vector<ll>(2)); 
    dp[1][0] = 1; // c'è una singola torre sotto
    dp[1][1] = 1; // ci sono 2 torri separate sotto

    for (int i = 2; i <= MAX_N; i++)
    {
        dp[i][0] = (dp[i - 1][0] * 2 + dp[i - 1][1]) % MOD;
        dp[i][1] = (dp[i - 1][1] * 4 + dp[i - 1][0]) % MOD;
    }

    while (t--)
    {
        int n; cin >> n;
        cout << (dp[n][0] + dp[n][1]) % MOD << '\n';
    }

} // main