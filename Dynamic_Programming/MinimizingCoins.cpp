#include <bits/stdc++.h>
using namespace std;

int main() {
    
    int n, target;
    cin >> n >> target;

    vector<int> coins(n);
    for (int i = 0; i < n; ++i)
        cin >> coins[i];

    
    const int INF = 1e9;

    vector<int> dp(target + 1, INF);
    dp[0] = 0;


    for (int i = 1; i < target + 1; i++)
        for (auto c : coins)
            if (i - c >= 0)
                dp[i] = min(dp[i], dp[i - c] + 1);

    if (dp[target] == INF)
        cout << -1;
    else
        cout << dp[target] << '\n';



}