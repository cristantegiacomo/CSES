#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll INF = 1e18;


// Time: O(n * (n + m)) --> O(n * m)
// Space: O(n)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m; cin >> n >> m;

    vector<vector<pair<int, ll>>> adj(n + 1);
    for (int i = 0; i < m; i++)
    {
        int a, b, x; cin >> a >> b >> x;
        adj[a].push_back({b, x});
    }

    vector<ll> dist(n + 1, -INF);
    dist[1] = 0;
    for (int i = 0; i < n - 1; i++)
    {
        bool updated = false;
        for (int u = 1; u <= n; u++)
        {
            if (dist[u] == -INF) continue;
            for (auto [v, w] : adj[u])
            {
                if (dist[u] + w > dist[v]) {
                    dist[v] = dist[u] + w;
                    updated = true;
                }
            }
        }
        if (!updated) break;
    }

    // bisogna rilevare cicli positivi se ci sono e se passano per n
    vector<bool> visited(n + 1, false);
    queue<int> q;
    for (int u = 1; u <= n; u++) 
    {
        if (dist[u] == -INF) continue;
        for (auto [v, w] : adj[u])
            if (dist[u] + w > dist[v]) // rilevato ciclo positivo.  NB: se è presente un ciclo negativo non viene rilevato perché dist l'ha già considerato prima
            {
                if (!visited[u]) 
                {
                    q.push(u);
                    visited[u] = true;
                }
            }
    }

    // BFS per vedere se i cicli positivi raggiungono n
    while (!q.empty())
    {
        int node = q.front(); q.pop();
        if (node == n) { cout << -1; return 0; }
        for (auto [v, w] : adj[node])
            if (!visited[v]) {
                q.push(v);
                visited[v] = true;
            }
    }

    cout << dist[n];


// Variante con tuple Edge e senza BFS
// vector<tuple<int, int, ll>> edges(m);
//     for (int i = 0; i < m; i++) {
//         int a, b;
//         ll x;
//         cin >> a >> b >> x;
//         edges[i] = {a, b, x};
//     }

//     vector<ll> dist(n + 1, -INF);
//     dist[1] = 0;

//     for (int i = 0; i < n - 1; i++) {
//         bool updated = false;
//         for (auto [u, v, w] : edges) {
//             if (dist[u] == -INF) continue;
//             if (dist[u] + w > dist[v]) {
//                 dist[v] = dist[u] + w;
//                 updated = true;
//             }
//         }
//         if (!updated) break;
//     }

//     // propagazione di INF verso i nodi dentro ciclo positivo
//     for (int i = 0; i < n; i++) {
//         for (auto [u, v, w] : edges) {
//             if (dist[u] == -INF) continue;
//             if (dist[u] == INF || dist[u] + w > dist[v]) {
//                 dist[v] = INF;
//             }
//         }
//     }

//     cout << (dist[n] == INF ? -1 : dist[n]) << '\n';



} // main