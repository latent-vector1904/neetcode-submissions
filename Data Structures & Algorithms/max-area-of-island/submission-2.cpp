class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;

        for( int i = 0 ; i< n ; i++){
            for( int j = 0 ; j < m ; j++){
                if( grid[i][j]== 1){
                    int sz = 0;
                    dfs(grid,i,j,sz);
                    ans= max(ans,sz);

                }
            }
        }
        return ans;
        
    }

    void dfs( vector<vector<int>> & grid,int i , int j , int &sz){
        int n = grid.size();
        int m = grid[0].size();

        if( i<0 || i>=n || j<0 ||j>= m || grid[i][j] == 0) return ;
         grid[i][j] = 0;
         sz++;
         dfs(grid,i+1,j,sz);
          dfs(grid,i-1,j,sz);
           dfs(grid,i,j+1,sz);
            dfs(grid,i,j-1,sz);
    }
};
