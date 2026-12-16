#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = 1e18;

// Time: O(n^3 + q)
// Space: O(n^2)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, q; cin >> n >> m >> q;

    vector<vector<ll>> dist(n + 1, vector<ll>(n + 1, INF));
    for (int i = 1; i <= n; i++) dist[i][i] = 0;
    for (int i = 0; i < m; i++)
    {
        int a, b, c; cin >> a >> b >> c;
        dist[a][b] = min<ll>(dist[a][b], c);
        dist[b][a] = min<ll>(dist[b][a], c);
    }
    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                dist[i][j] = min(dist[i][j], dist[k][i] + dist[k][j]);

    while (q--)
    {
        int a, b; cin >> a >> b;
        if (dist[a][b] != INF) cout << dist[a][b] << '\n';
        else cout << -1 << '\n';
    }
    
} // main