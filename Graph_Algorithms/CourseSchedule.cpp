// Cycle detection in un grafo orientato (DFS)     NB: guarda l'alternativa BFS con Kahn
#include <bits/stdc++.h>
using namespace std;


//Time: O(n + m)
//Space: O(n + m)
bool dfs(int node, vector<vector<int>>& lock, vector<int>& state, vector<int>& res)
{
    if (state[node] == 1) return false; //cycle detection --> state: 1 esplorazione ancora in corso
    if (state[node] == 2) return true;  // non ho bisogno di esplorarlo, è gia a posto

    state[node] = 1;    // if state[node] = 0

    for (auto prereq : lock[node])
        if (!dfs(prereq, lock, state, res)) return false;

    res.push_back(node);
    state[node] = 2;
    return true;
}



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m;
    cin >> n >> m;

    vector<vector<int>> lock(n + 1);
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        lock[v].push_back(u);  // v locked by u
    }  
    
    vector<int> state(n + 1, 0);
    vector<int> res;
    for (int i = 1; i <= n; i++)
    {
        if (!dfs(i, lock, state, res))
        {
            cout << "IMPOSSIBLE";
            return 0;
        }
    }

    for (auto r : res)
        cout << r << ' ';
    


} // main