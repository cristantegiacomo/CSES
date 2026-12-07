// x CSES --> rimosso moves (spiegazione sotto)
#include <bits/stdc++.h>
using namespace std;

//Time: O(n + m)
//Space: O(n + m)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n+1);
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> visited(n+1, 0); // 0 non visitato, 1 visitato
    vector<int> stack; // stack è uno stack di int, non mi serve più moves come nel codice prima per la condizione nbr != parent[node]
    vector<int> parent(n+1, -1);

    for (int i = 1; i <= n; i++)
    {
        if (visited[i] != 0)
            continue;

        stack.push_back(i);
        while (!stack.empty())
        {
            int node = stack.back();
            stack.pop_back();
            visited[node] = 1;
            for (auto nbr : adj[node])
            {
                if (nbr != parent[node] && visited[nbr] == 1)
                {
                    parent[nbr] = -1; //cosi quando torno indietro nel while parent città inizio == città fine
                    vector<int> res;
                    res.push_back(nbr);
                    res.push_back(node);
                    while (parent[node] != -1)
                    {
                        node = parent[node];
                        res.push_back(node);
                    }

                    cout << ssize(res) << '\n';
                    for (auto r : res)
                        cout << r << ' ';
                    return 0;
                }       

                if (visited[nbr] == 0)
                {
                    stack.push_back(nbr);
                    parent[nbr] = node;
                }
            }
        }
    }

    cout << "IMPOSSIBLE";


} // main