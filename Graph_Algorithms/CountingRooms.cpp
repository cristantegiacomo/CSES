#include <bits/stdc++.h>
using namespace std;

int main() {
    int rows, cols;
    cin >> rows >> cols;
    vector<string> grid(rows);
    for (int r = 0; r < rows; r++)
        cin >> grid[r];
    vector<pair<int,int>> directions = {{0,1}, {0,-1}, {1,0}, {-1,0}};

    auto bfs = [&](int r, int c)
    {
        queue<pair<int,int>> q;   // r,c = q.pop()
        q.push({r, c});
        grid[r][c] = '#';

        while (!q.empty())
        {
            auto [r,c] = q.front();
            q.pop();

            for (auto [dr, dc] : directions)
            {
                int nr = r + dr;
                int nc = c + dc;
                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == '.')
                {
                    q.push({nr,nc});
                    grid[nr][nc] = '#';
                }
            }
        }
    }; // bfs

    int res = 0;
    for (int r = 0; r < rows; r++)
        for (int c = 0; c < cols; c++)
            if (grid[r][c] == '.')
            {                
                bfs(r,c);
                res += 1;
            }

    cout << res;

} // main