#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// Time: O(n * m)
// Space: O(n * m)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m; cin >> n >> m;
    vector<int> arr1(n); for (int i = 0; i < n; i++) cin >> arr1[i];
    vector<int> arr2(m); for (int i = 0; i < m; i++) cin >> arr2[i];
    int rows = n, cols = m;

    vector<vector<int>> dp(rows + 1, vector<int> (cols + 1, 0));

    for (int r = rows - 1; r >= 0; r--)
        for (int c = cols -1; c >= 0; c--)
            if (arr1[r] == arr2[c])
                dp[r][c] = 1 + dp[r + 1][c + 1];
            else
                dp[r][c] = max(dp[r + 1][c], dp[r][c + 1]);

    int lcs = dp[0][0];
    cout << lcs << '\n';

    int r_soglia = 0, c_soglia = 0;
    vector<int> res(lcs); 
    int i = 0;
    for (int r = 0; r < rows; r++)
        for (int c = 0; c < cols; c++)
        {
            if (dp[r][c] == lcs - i && dp[r][c] > dp[r+1][c] && dp[r][c] > dp[r][c+1] && r >= r_soglia && c >= c_soglia)
            {
                r_soglia = r + 1;
                c_soglia = c + 1;
                res[i] = arr1[r];
                i++;
                if (i == lcs)
                {
                    for (auto rs : res) cout << rs << ' ';
                    return 0;
                }
            }
        }
    
} // main