#include <bits/stdc++.h>
using namespace std;

//Time: O(n ^2)
//Space: O( n^2)

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    constexpr long long MOD = 1'000'000'007;
    int n;
    cin >> n;

    auto idx = [&](int r, int c) {return r * n + c;};

    vector<string> grid(n);
    for (int i = 0; i < n; i++)
        cin >> grid[i];

    vector<long long> dp(n * n, 0);
    // prima riga
    for (int c = 0; c < n; c++)
    {
        if (grid[0][c] == '*') break;
        dp[(idx(0, c))] = 1;
    }
    // prima colonna
    for (int r = 0; r < n; r++)
    {
        if (grid[r][0] == '*') break;
        dp[(idx(r, 0))] = 1;
    }

    for (int r = 1; r < n; r++)
        for (int c = 1; c < n; c++)
            if (grid[r][c] == '.')
                dp[(idx(r, c))] = (dp[(idx(r - 1, c))] + dp[(idx(r, c - 1))]) % MOD;

    cout << dp[idx(n - 1,n - 1)];

} // main