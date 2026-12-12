#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// Time: O(n* m)
// Space: O(n * m)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string word1, word2;
    cin >> word1 >> word2;

    int n = ssize(word1), m = ssize(word2);

    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

    for (int i = 0; i <= n; i++) dp[i][m] = n - i;
    for (int j = 0; j < m; j++) dp[n][j] = m - j;

    for (int i = n - 1; i >= 0; i--)
        for (int j = m - 1; j >= 0; j--)
            if (word1[i] == word2[j])
                dp[i][j] = dp[i + 1][j + 1];
            else
                dp[i][j] = 1 + min({dp[i+1][j+1], dp[i][j+1], dp[i+1][j]});

    cout << dp[0][0];

} // main