class Solution {
   public:
    void solve(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m, vector<int>(n, 0));
        queue<pair<int, int>> q;
        for (int i = 0; i < m; i++) {
            if (grid[i][0] == 'O') {
                q.push({i, 0});
                vis[i][0] = 1;
            }
            if (grid[i][n - 1] == 'O') {
                q.push({i, n - 1});

                vis[i][n - 1] = 1;
            }
        }
        for (int j = 0; j < n; j++) {
            if (grid[0][j] == 'O') {
                q.push({0, j});

                vis[0][j] = 1;
            }
            if (grid[m - 1][j] == 'O') {
                q.push({m - 1, j});
                vis[m - 1][j] = 1;
            }
        }
        vector<int> dx = {0, 0, -1, 1};
        vector<int> dy = {-1, 1, 0, 0};
        while (!q.empty()) {
            auto [x, y] = q.front();
            q.pop();
            grid[x][y]='#';
            for (int i = 0; i < 4; i++) {
                int a = x + dx[i];
                int b = y + dy[i];
                if (a < 0 || a > m - 1 || b < 0 || b > n - 1 || vis[a][b] == 1 || grid[a][b] == 'X')
                    continue;
                vis[a][b] = 1;
                q.push({a, b});
               
            }
        }
        for( int i = 0 ; i< m;i++){
            for( int j = 0 ; j< n;j++){
                if(grid[i][j]=='O') grid[i][j]='X';
                if( grid[i][j]=='#') grid[i][j]='O';
            }
        }

        return;
    }
};
