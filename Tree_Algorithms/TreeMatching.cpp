#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int res = 0;

// post-order traversal
void dfs(int node, int parent, vector<bool>& matched, const vector<vector<int>>& adj) {
    for (auto nbr : adj[node])
    {
        if (nbr == parent) continue;
        dfs(nbr, node, matched, adj);
    
        // prendo il primo che capita tanto matched non mi preclude di lanciare dfs
        if (!matched[node] && !matched[nbr])
        {
            matched[node] = true;
            matched[nbr] = true;
            res++;
        }
    }
}

// Time: O(n)
// Space: O(n)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n; cin >> n;
    vector<vector<int>> adj(n + 1); // 1-indexed
    for (int i = 0; i < n - 1; i++)
    {
        int a, b; cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<bool> matched(n + 1, false);
    dfs(1, 0, matched, adj); // 1: nodo di partenza arbitrario, 0: parent del nodo di partenza (nessun nodo == 0 perché 1-indexed)
    cout << res;

} // main