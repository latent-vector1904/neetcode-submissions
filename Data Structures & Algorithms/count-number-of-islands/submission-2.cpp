class Solution {
   public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m, vector<int>(n, 0));
        int ans = 0;
        vector<int> dx = {0, 0, -1, 1};
        vector<int> dy = {-1, 1, 0, 0};
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (vis[i][j] || grid[i][j] - '0' == 0) {
                    continue;
                }
                ans++;
                queue<pair<int, int>> q;
                q.push({i, j});
                while (!q.empty()) {
                    auto [x, y] = q.front();
                    q.pop();
                    for (int i = 0; i < 4; i++) {
                        int a = x + dx[i];
                        int b = y + dy[i];
                        if (a < 0 || a >= m || b < 0 || b > n - 1 || vis[a][b]) {
                            continue;
                        }
                        q.push({a, b});
                        vis[a][b] = 1;
                    }
                }
            }
        }
        return ans;
    }
};
