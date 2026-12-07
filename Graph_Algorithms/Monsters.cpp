#include <bits/stdc++.h>
using namespace std;
 
//Time: 
//Space: 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int rows, cols;
    cin >> rows >> cols;
    vector<string> grid(rows);
    for (int r = 0; r < rows; r++) 
        cin >> grid[r];
 
    vector<int> parent(rows * cols, -1);
    vector<char> parent_dir(rows * cols);
    vector<tuple<int,int,char>> directions = {{-1,0, 'U'}, {1,0, 'D'}, {0,1, 'R'}, {0,-1, 'L'}};
 
    auto idx = [&](int r, int c){
        return r * cols + c;
    };
 
    queue<pair<int, int>> q; // io posso andare solo se è "."  Mostro puo andare solo "x" oppure "."    x è la mia strada che percorro
    // prima inserisco A
    for (int r = 0; r < rows; r++)
        for (int c = 0; c < cols; c++)
        {
            if (grid[r][c] == 'A')
            {
                q.push({r,c});
                grid[r][c] = 'x';
                if (r == 0 || r == rows-1 || c == 0 || c == cols-1)
                {
                    cout << "YES\n" << 0 ;
                    return 0;
                }
                break;
            }
        }
    // poi inserisco M
    for (int r = 0; r < rows; r++)
        for (int c = 0; c < cols; c++)
            if (grid[r][c] == 'M')
                q.push({r,c});
 

    while (!q.empty())
    {   
        auto [r,c] = q.front();
        q.pop();

        if (grid[r][c] == 'x' && (r == 0 || r == rows - 1 || c == 0 || c == cols - 1))
        {
            cout << "YES" << '\n';
            vector<char> res;
            int node = idx(r,c);
            while (parent[node] != -1)
            {
                res.push_back(parent_dir[node]);
                node = parent[node];
            }
            reverse(res.begin(), res.end());
            cout << ssize(res) << '\n';
            for (auto rr : res)
                cout << rr;
            return 0;
        }

        // io (sempre prima perche inizio con A che è 'x')
        if (grid[r][c] == 'x')
        {
            for (auto [dr, dc, dir] : directions)
            {
                int nr = r + dr;
                int nc = c + dc;
 
                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == '.')
                {
                    q.push({nr,nc});
                    grid[nr][nc] = 'x';
                    parent[idx(nr,nc)] = idx(r,c);
                    parent_dir[idx(nr,nc)] = dir;
                }
            }
        }
        
 
        // monster
        else if (grid[r][c] == 'M')
        {
            for (auto [dr, dc, dir] : directions)
            {
                int nr = r + dr;
                int nc = c + dc;
                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && (grid[nr][nc] == '.' || grid[nr][nc] == 'x'))
                {
                    q.push({nr,nc});
                    grid[nr][nc] = 'M';
                }
            }
        }
 
 
    } // while
    cout << "NO";
 
} // main