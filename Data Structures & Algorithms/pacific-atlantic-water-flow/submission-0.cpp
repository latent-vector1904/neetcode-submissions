class Solution {
   public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<int>> ans1(m, vector<int>(n, 0));
        vector<vector<int>> ans2(m, vector<int>(n, 0));
        vector<vector<int>> vis1(m, vector<int>(n, 0));
        queue<pair<int, int>> q1, q2;
        for (int i = 0; i < m; i++) {
            q1.push({i, 0});
            ans1[i][0] = 1;
            q2.push({i, n - 1});
            ans2[i][n - 1] = 1;
        }
        for (int i = 0; i < n; i++) {
            q1.push({0, i});
            ans1[0][i] = 1;
            q2.push({m - 1, i});
            ans2[m - 1][i] = 1;
        }
        vector<int> dx = {0, 0, -1, 1};
        vector<int> dy = {-1, 1, 0, 0};
        while (!q1.empty()) {
            auto [x, y] = q1.front();
            q1.pop();
            for (int k = 0; k < 4; k++) {
                int a = x + dx[k];
                int b = y + dy[k];
                if (a < 0 || a > m - 1 || b < 0 || b > n - 1 || ans1[a][b] == 1 ||
                    (heights[x][y] > heights[a][b])) {
                    continue;
                }
                ans1[a][b] = 1;
                q1.push({a, b});
            }
        }
        while (!q2.empty()) {
            auto [x, y] = q2.front();
            q2.pop();
            for (int k = 0; k < 4; k++) {
                int a = x + dx[k];
                int b = y + dy[k];
                if (a < 0 || a > m - 1 || b < 0 || b > n - 1 || ans2[a][b] == 1 ||
                    (heights[x][y] > heights[a][b])) {
                    continue;
                }
                ans2[a][b] = 1;
                q2.push({a, b});
            }
        }

        vector<vector<int>> ans;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (ans1[i][j] && ans2[i][j]) {
                    ans.push_back({i, j});
                }
            }
        }
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                cout << ans1[i][j] << ' ';
            }
            cout << '\n';
        }
        cout << '\n';
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                cout << ans2[i][j] << ' ';
            }
            cout << '\n';
        }
        return ans;
    }
}

;
