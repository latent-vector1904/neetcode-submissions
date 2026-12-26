class Solution {
   public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m, vector<int>(n, 0));
        queue<pair<int, int>> q;
        vector<vector<int>> ans(m, vector<int>(n, 0));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) {
                    q.push({i, j});
                    vis[i][j] = 1;
                }
            }
        }
        int t = 0;
        vector<int> dx = {0, 0, -1, 1};
        vector<int> dy = {-1, 1, 0, 0};
        while (!q.empty()) {
            int sz = q.size();
            for (int i = 0; i < sz; i++) {
                auto [x, y] = q.front();
                grid[x][y] = t;
                q.pop();
                for (int k = 0; k < 4; k++) {
                    int a = x + dx[k];
                    int b = y + dy[k];
                    if (a < 0 || a > m - 1 || b < 0 || b > n - 1 || vis[a][b] == 1 ||
                        grid[a][b] == -1) {
                        continue;
                    }

                    vis[a][b] = 1;
                    q.push({a, b});
                }
            }
            t++;
        }

        return;
    }
};
