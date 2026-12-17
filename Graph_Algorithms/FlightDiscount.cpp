#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// Time: O(n + m log m)
// Space: O(n + m)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    const ll INF = 1e18;
    

    int n, m; cin >> n >> m;
    vector<vector<pair<int, int>>> adj(n + 1);

    for (int i = 0; i < m; i++)
    {
        int a, b, c; cin >> a >> b >> c;
        adj[a].push_back({b, c});
    }

    // dijkstra con dp
    vector<vector<ll>> dist(n + 1, vector<ll>(2, INF));
    dist[1][0] = 0; dist[1][1] = 0;

    vector<vector<bool>> visited(n + 1, vector<bool>(2, false));

    priority_queue< tuple<ll, int, int> > pq;
    pq.push({0, 1, 0}); pq.push({0, 1, 1});
    while (!pq.empty())
    {
        auto [d, u, used] = pq.top(); pq.pop(); 
        d = -d; // curr distance

        if (visited[u][used]) continue; // NB: la prima volta che arrivo al nodo u, ci sono arrivato con il percorso migliore possibile
        visited[u][used] = true;

        for (auto [v, w] : adj[u])
        if (used == 0) 
        {
            if (d + w < dist[v][0]) { // 0 -> 0 (non scontato --> non scontato)
                dist[v][0] = d + w;
                pq.push({-dist[v][0], v, 0});
            }
            if (d + w / 2 < dist[v][1]) { // 0 -> 1 (non scontato --> scontato)
                dist[v][1] = d + w / 2;
                pq.push({-dist[v][1], v, 1});
            }
        }
        else
        {
            if (d + w < dist[v][1]) { // 1 -> 1 (scontato --> scontato)
                dist[v][1] = d + w;
                pq.push({-dist[v][1], v, 1});
            }
        }
    }

    cout << dist[n][1];


} // main