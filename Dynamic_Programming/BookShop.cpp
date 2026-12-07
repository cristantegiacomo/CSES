#include <bits/stdc++.h>
using namespace std;

//Time: O(n * x)
//Space: O(n + x)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    

    int n, x;
    cin >> n >> x;

    vector<int> prices(n);
    for (int i = 0; i < n; i++) cin >> prices[i];
    vector<int> pages(n);
    for (int i = 0; i < n; i++) cin >> pages[i];

    vector<int> dp(x + 1, 0);

    for (int b = 0; b < n; b++) //b: book
        for (int t = x; t >= prices[b]; t--) //t: target
            dp[t] = max(dp[t], dp[t - prices[b]] + pages[b]);

    cout << dp[x];

} // main