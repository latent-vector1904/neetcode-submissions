class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ans = 0 ;
        int n = grid.size();
        int m = grid[0].size();
        for( int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if( grid[i][j]==1){
                    int size = 0 ;
                    dfs(grid,i,j,size);
                    ans = max( ans , size);
                }
            }
        }
        return ans;
        
    }
    void dfs(vector<vector<int>> &grid, int i , int j,int&size){
       int n = grid.size();
       int m = grid[0].size();
       if(i<0 || i>=n||j<0 || j>=m || grid[i][j]== 0) return;
       grid[i][j]=0;
       size++;
       dfs(grid,i,j+1,size);
       dfs(grid,i,j-1,size);
       dfs(grid,i+1,j,size);
       dfs(grid,i-1,j,size);
        
    }
};
