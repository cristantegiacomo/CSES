#include <bits/stdc++.h>
using namespace std;
using ll = long long;


struct DSU {
    vector<int> parent, rank;

    DSU(int n) { // 1-indexed
        parent.resize(n + 1);
        for (int i = 1; i <= n; i++) parent[i] = i;
        rank.assign(n + 1, 1);
    }

    int find(int node) {
        while (parent[node] != node) {
            parent[node] = parent[parent[node]];
            node = parent[node];
        }
        return node;
    }

    bool unite(int u, int v) {
        int p1 = find(u), p2 = find(v);
        if (p1 == p2) return false;

        if (rank[p1] >= rank[p2]) {
            rank[p1] += rank[p2];
            parent[p2] = p1;
        }
        else {
            rank[p2] += rank[p1];
            parent[p1] = p2;
        }
        return true;
    }
};


// Time: O(n + m log m)
// Space: O(n + m)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m; cin >> n >> m;
    vector<array<int, 3>> edges(m);
    for (int i = 0; i < m; i++) {
        int a, b, c; cin >> a >> b >> c;
        edges[i][0] = c;
        edges[i][1] = a;
        edges[i][2] = b;
    }

    sort(edges.begin(), edges.end());
    DSU dsu(n);

    ll res = 0;
    // versione con early exit (migliore)
    int cnt = 0;
    for (auto [c, u, v] : edges) {
        if (dsu.unite(u, v)) {
            res += c;
            if (++cnt == n - 1) break;
        }
    }

    // versione senza early exit (dopo devo verificare se è tutto collegato)
    /* for (auto [c, u, v] : edges)
        if (dsu.unite(u, v)) res += c;

    int parent = dsu.find(1);
    for (int u = 2; u <= n; u++)
        if (dsu.find(u) != parent) { cout << "IMPOSSIBLE"; return 0; } 
    */
    if (cnt == n - 1) 
        cout << res;
    else 
        cout << "IMPOSSIBLE";

} // main