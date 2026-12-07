#include <bits/stdc++.h>
using namespace std;

//Time: O(x * n)
//Space: O(x + n)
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

    for (int i = 1; i < x + 1; i++)
    {
        int somma = 0;
        for (auto c : coins)
            if (i - c >= 0)
                somma = (somma + dp[i - c]) % MOD;
        dp[i] = somma;
    }

    cout << dp[x];

} // main