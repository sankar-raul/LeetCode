class Solution {
public:
    int shortestPath(vector<vector<int>>& grid, int k) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> state(m, vector<int>(n, -1));
        queue<pair<int, int>> q;
        q.push({0, 0});
        state[0][0] = k;
        int steps = -1;
        while (q.size()) {
            int cells = q.size();
            steps++;
            while (cells--) {
                auto [ i, j ] = q.front();
                int prev_k = state[i][j];
                if (i == m-1 && j == n-1) return steps;
                // up
                if (i && prev_k - grid[i-1][j] > state[i-1][j]) {
                    q.push({i-1, j});
                    state[i-1][j] = prev_k - grid[i-1][j];
                }
                // down
                if (i+1 < m && prev_k - grid[i+1][j] > state[i+1][j]) {
                    q.push({i+1, j});
                    state[i+1][j] = prev_k - grid[i+1][j];
                }
                // left
                if (j && prev_k - grid[i][j-1] > state[i][j-1]) {
                    q.push({i, j-1});
                    state[i][j-1] = prev_k - grid[i][j-1];
                }
                // up
                if (j+1 < n && prev_k - grid[i][j+1] > state[i][j+1]) {
                    q.push({i, j+1});
                    state[i][j+1] = prev_k - grid[i][j+1];
                }
                q.pop();
            }
        }
        return -1;
    }
};