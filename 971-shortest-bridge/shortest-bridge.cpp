class Solution {
   public:
    void dfs(vector<vector<int>>& grid, int i, int j, int m, int n, queue<pair<int, int>>& q) {
        if (i < 0 || i >= m || j < 0 || j >= n || grid[i][j] != 1) return;
        q.push({i, j});
        grid[i][j] = 2; // visited
        dfs(grid, i - 1, j, m, n, q);
        dfs(grid, i + 1, j, m, n, q);
        dfs(grid, i, j - 1, m, n, q);
        dfs(grid, i, j + 1, m, n, q);
    }
    int shortestBridge(vector<vector<int>>& grid) {
        int n = grid[0].size(), m = grid.size();
        bool is_first_island_found = false;
        queue<pair<int, int>> q;
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 1) {
                    dfs(grid, i, j, m, n, q);
                    is_first_island_found = true;
                    break;
                }
            }
            if (is_first_island_found) break;
        }
        int bridge = 0;
        while (q.size()) {
            int q_size = q.size();
            while (q_size--) {
                auto [ i, j ] = q.front();
                q.pop();
                if (i && grid[i-1][j] != 2) {
                    if (grid[i-1][j] == 1) {
                        return bridge;
                    }
                    grid[i-1][j] = 2;
                    q.push({i-1, j});
                }
                if (i < m - 1 && grid[i+1][j] != 2) {
                    if (grid[i+1][j] == 1) {
                        return bridge;
                    }
                    grid[i+1][j] = 2;
                    q.push({i+1,j});
                }
                if (j && grid[i][j-1] != 2) {
                    if (grid[i][j-1] == 1) {
                        return bridge;
                    }
                    grid[i][j-1] = 2;
                    q.push({i,j-1});
                }
                if (j < n - 1 && grid[i][j+1] != 2) {
                    if (grid[i][j+1] == 1) {
                        return bridge;
                    }
                    grid[i][j+1] = 2;
                    q.push({i,j+1});
                }
            }
            bridge++;
        }
        return bridge;
    }
};