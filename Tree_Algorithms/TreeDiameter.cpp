#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int res = 0;

int dfs(int node, int parent, const vector<vector<int>>& adj) {
    int max1 = 0, max2 = 0;
    for (auto nbr : adj[node])
    {
        // caso base: se node è una foglia allora nella sua adj c'è solo parent --> esce dal ciclo e returna max1 (inizializzato a 0)
        if (nbr == parent) continue; // evita i cicli e gestisce caso base in cui node è una foglia
        int d = 1 + dfs(nbr, node, adj);

        if (d > max1) {
            max2 = max1;
            max1 = d;
        }
        else if (d > max2) {
            max2 = d;
        }
    }
    res = max(res, max1 + max2);
    return max1;
}

// Time: O(n)
// Space: O(n)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n; cin >> n;
    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < n - 1; i++)
    {
        int a, b; cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    dfs(1, 0, adj); // start arbitrario, valido per qualsiasi nodo (e/o foglia)
    cout << res;

} // main