class Solution {
   public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m, vector<int>(n, 0));
        int ans = 0;
        vector<int> dx = {0, 0, -1, 1};
        vector<int> dy = {-1, 1, 0, 0};
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (vis[i][j] == 1 || grid[i][j] == 0) continue;
                int cur = 1;
                queue<pair<int, int>> q;
                q.push({i, j});
                vis[i][j]=1;
                while (!q.empty()) {
                    auto [x, y] = q.front();
                    q.pop();
                    for (int k = 0; k < 4; k++) {
                        int a = x + dx[k];
                        int b = y + dy[k];
                        if (a < 0 || a > m - 1 || b < 0 || b > n - 1 || vis[a][b] == 1 ||grid[a][b] == 0)
                            {continue;}
                        cur++;
                        q.push({a, b});
                        vis[a][b]=1;
                    }
                }
                ans = max(ans, cur);
            }
        }
        return ans;
    }
};
