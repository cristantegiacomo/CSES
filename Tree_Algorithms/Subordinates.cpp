#include <bits/stdc++.h>
using namespace std;
using ll = long long;


int dfs(int node, vector<int>& res, const vector<vector<int>>& children) {
    int dim = 0;
    for (auto child : children[node])
        dim += 1 + dfs(child, res, children);

    res[node] = dim;
    return dim;
}

// Time: O(n)
// Space: O(n)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n; cin >> n;
    vector<vector<int>> children(n + 1); // 1-indexed
    for (int i = 2; i <= n; i++) {
        int a; cin >> a;
        children[a].push_back(i);
    }

    vector<int> res(n + 1, 0); // 1-indexed
    dfs(1, res, children);
    for (int i = 1; i <= n; i++)
        cout << res[i] << ' ';

} // main