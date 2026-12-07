#include <bits/stdc++.h>
using namespace std;

class DSU {
private:
    vector<int> rank;
    vector<int> parent;

public:
    DSU(int n) {
        rank.assign(n,1);
        parent.resize(n);
        for (int i = 0; i < n; i++)
            parent[i] = i;
    }

    int find(int node) { // Path Halving
        while (node != parent[node])
        {
            parent[node] = parent[parent[node]];
            node = parent[node];
        }
        return node;
    }

    int unionn(int u, int v){   // returna il parente più grosso
        int p1 = find(u), p2 = find(v);
        if (p1 == p2)
            return false;

        if (rank[p1] >= rank[p2])
        {
            rank[p1] += rank[p2];
            parent[p2] = p1;
        }
        else
        {
            rank[p2] += rank[p1];
            parent[p1] = p2;
        }
        return true;
    }

    bool connected(int u, int v) {
        return find(u) == find(v);
    }
};


//Time: O((n + m) * ⍺(n)) --> O(n + m)
//Space: O(n)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m; // cities, roads
    cin >> n >> m;

    int k = n - 1; // il minimo per costruire un grafo completo è avere n - 1 edges
    vector<pair<int, int>> res;

    DSU dsu = DSU(n+1); // perche voglio rank e parent 1-indexed

    int u, v;
    for (int i = 0; i < m; i++)
    {
        cin >> u >> v;
        if (dsu.unionn(u,v))
            k--;
    }

    cout << k << '\n';
    for (int i = 1; i < n + 1 && k > 0; i++)
        if (!dsu.connected(1,i)) // se non sono connessi
        {   
            dsu.unionn(1,i);
            res.push_back({1,i});
            k--;
        }
    
    for (int i = 0; i < ssize(res); i++)
        cout << res[i].first << ' ' << res[i].second << '\n';
    



} // main