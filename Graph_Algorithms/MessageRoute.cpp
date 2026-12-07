#include <bits/stdc++.h>
using namespace std;

//Time: O(n + m)
//Space: O(n + m)
//NB: passare un vector path ogni volta e passarlo ad ogni nodo aumenta la complessità da O(N) a O(N^2)
// altro metodo: al posto di reversare res, partire da n e arrivare a 1
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m;
    cin >> n >> m; //nodi, edges
    vector<vector<int>> adj(n + 1);       // uso di vector al posto di unordered_map
    int u, v;
    for (int i = 0; i < m; i++)
    {
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
    vector<int> parent(n+1, -1); // tutti i nodi hanno parente -1
    vector<bool> visited(n+1, false); // 1-indexed
    queue<int> q; // (node)
    q.push(1);
    visited[1] = true;

    while (!q.empty())
    {
        int node = q.front();
        q.pop();
        for (auto nbr : adj[node])
        {
            if (nbr == n)
            {
                parent[nbr] = node;
                vector<int> res;
                int x = nbr;
                res.push_back(x);
                while (parent[x] != -1)
                {
                    res.push_back(parent[x]);
                    x = parent[x];
                }
                cout << ssize(res) << '\n';
                for (int i = ssize(res)-1; i >= 0; i--)
                    cout << res[i] << ' ';
                return 0;
            }

            if (visited[nbr] == false)
            {
                q.push(nbr);
                parent[nbr] = node;
                visited[nbr] = true;
            }
        }
    }
    
    cout << "IMPOSSIBLE";

} // main