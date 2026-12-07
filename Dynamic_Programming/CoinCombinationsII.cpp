#include <bits/stdc++.h>
using namespace std;

//Time: 
//Space: 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    constexpr long long MOD = 1'000'000'007;
    int n, x;
    cin >> n >> x;

    vector<int> coins(n);
    for (int i = 0; i < n; i++)
        cin >> coins[i];

    vector<int> dp(x + 1, 0);
    dp[0] = 1;

    for (auto c : coins)
        for (int i = c; i <= x; i++)
            dp[i] = (dp[i] + dp[i - c]) % MOD;

    cout << dp[x];


} // main