#include <bits/stdc++.h>
using namespace std;

//Time: 
//Space: 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    const long long INF = 1e18;
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, long long>>> adj(n + 1);
    vector<long long> dist(n + 1, INF);
    dist[1] = 0;
    for (int i = 0; i< m; i++)
    {
        int a, b;
        long long c;
        cin >> a >> b >> c;
        adj[a].push_back({b,c});
    }

    priority_queue< pair<long long, int> > pq;
    pq.push({0,1});
    while (!pq.empty())
    {
        auto [d, u] = pq.top(); 
        d = -d;  
        pq.pop();

        if (d > dist[u]) continue;    // mai vero se non l'hai già visitato perche niente > INF; se d è > allora il nodo che avevo inserito prima non va bene e non lo voglio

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