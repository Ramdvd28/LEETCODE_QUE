class Solution {
public:
    long long lol(int row, int col, vector<vector<int>>& vis,
                  vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int, int>> q;
        q.push({row, col});
        vis[row][col] = 1;

        long long sum = 0;

        vector<int> delrow = {-1, 0, +1, 0};
        vector<int> delcol = {0, -1, 0, +1};

        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();

            sum += grid[r][c];

            for (int i = 0; i < 4; i++) {
                int nrow = r + delrow[i];
                int ncol = c + delcol[i];

                if (nrow >= 0 && nrow < n &&
                    ncol >= 0 && ncol < m &&
                    !vis[nrow][ncol] && grid[nrow][ncol] != 0) {
                    vis[nrow][ncol] = 1;
                    q.push({nrow, ncol});
                }
            }
        }

        return sum;
    }

    int countIslands(vector<vector<int>>& grid, int k) {
        int n = grid.size();
        int m = grid[0].size();

        int ginti = 0;
        vector<vector<int>> vis(n, vector<int>(m, 0));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!vis[i][j] && grid[i][j] != 0) {
                    long long sum = lol(i, j, vis, grid);

                    if (sum % k == 0)
                        ginti++;
                }
            }
        }

        return ginti;
    }
};