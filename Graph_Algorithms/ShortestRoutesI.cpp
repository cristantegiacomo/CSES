#include <bits/stdc++.h>
using namespace std;
using ll = long long;

//Time: O(n + m log m)
//Space: O(n + m)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    const ll INF = 1e18;
    int n, m; // V, E
    cin >> n >> m;
    vector<vector<pair<int, ll>>> adj(n + 1);
    vector<ll> dist(n + 1, INF);
    dist[1] = 0;
    for (int i = 0; i < m; i++)
    {
        int a, b;
        ll c;
        cin >> a >> b >> c;
        adj[a].push_back({b, c});
    }

    priority_queue<pair<ll, int>> pq;
    pq.push({0, 1});
    while (!pq.empty())
    {
        auto [d, u] = pq.top(); pq.pop();
        d = -d;  

        if (d > dist[u]) continue;   // serve per evitare di entrare nel for e scansionare tutti i vicini --> non avere Time: O(n * m) e non andare in TLE

        for (auto [v, w] : adj[u])
            if (dist[u] + w < dist[v])
            {
                dist[v] = dist[u] + w;
                pq.push({-dist[v], v});
            }
    }

    for (int i = 1; i <= n; i++)
        cout << dist[i] << ' ';

} // main