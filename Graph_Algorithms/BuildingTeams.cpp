#include <bits/stdc++.h>
using namespace std;

//Time: O(n + m)
//Space: O(n + m)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m;
    cin >> n >> m;
    vector<int> team(n + 1, 0);
    vector<vector<int>> adj(n + 1);
    int u, v;
    for (int i = 0; i < m; i++)
    {
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    queue<int> q;
    for (int i = 1; i <= n; i++)
    {
        if (team[i] != 0)
            continue;
        
        team[i] = 1;
        q.push(i);
        while (!q.empty())
        {
            int node = q.front();
            q.pop();

            for (auto nbr : adj[node])
            {
                if (team[nbr] == 0)
                {
                    team[nbr] = 3 - team[node];
                    q.push(nbr);
                }
                else if (team[nbr] == team[node])
                {
                    cout << "IMPOSSIBLE";
                    return 0;
                }
            }
        }
    }

    for (int i = 1; i <= n; i++)
        cout << team[i] << ' ';


} // main