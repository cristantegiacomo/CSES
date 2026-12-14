#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// Time: O(n^2 + q)
// Space: O(n^2)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    

    int n, q; cin >> n >> q;
    vector<string> matrix(n); for (int i = 0; i < n; i++) cin >> matrix[i];
    vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));


    for (int r = 1; r <= n; r++) {
        vector<int> prefix(n + 1, 0);  // NB: basterebbe una sola variabile come row_sum invece che creare prefix
        for (int c = 1; c <= n; c++) {
            int v = 0;
            if (matrix[r - 1][c - 1] == '*') v = 1;

            dp[r][c] = v + dp[r - 1][c] + prefix[c - 1];
            prefix[c] = v + prefix[c - 1];
        }
    }

    while (q--)
    {
        int y1, x1, y2, x2; 
        cin >> y1 >> x1 >> y2 >> x2;

        int res = dp[y2][x2] - dp[y1 - 1][x2] - dp[y2][x1 - 1] + dp[y1 - 1][x1 - 1];
        cout << res << '\n';
    }

} // main