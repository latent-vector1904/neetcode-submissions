class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int to = 0;
        queue<vector<int>> q;
        vector<vector<int>> visited(n,vector<int>(m,0));


        for(int i = 0 ; i< n ; i++){
            for(int j = 0 ; j<m ; j++){
                if( grid[i][j]==2){
                
                    q.push({i,j,0});
                    visited[i][j] =1;

                }
                if( grid[i][j]==1){
                    to++;
                }
            }
        }
        vector<int> dx = {1,-1,0,0};
        vector<int> dy = {0,0,1,-1};
        int ans = 0;

        while(!q.empty()){

            int x = q.front()[0];
            int y = q.front()[1];
            int t = q.front()[2];
            q.pop();

            for( int i = 0 ; i < 4 ;i++){
                int a = x+dx[i];
                int b = y+dy[i];

                if( a<0 || a>=n || b<0 || b>=m || visited[a][b] == 1||grid[a][b]==0) continue;
                visited[a][b] = 1;
                to--;
                q.push({a,b,t+1});
                ans = max(ans,t+1);

            }


        }
        if( to == 0) return ans;
        return -1;
        
    }
};









//class Solution {
// public:
//     int orangesRotting(vector<vector<int>>& grid) {
//         int n = grid.size();
//         int m = grid[0].size();
//         vector<vector<int>> visited(n,vector<int>(m,0));
//         queue<pair<int,int>> bfsq;
//         for( int i = 0 ; i < n ; i++){
//             for( int j = 0 ; j< m ; j++){
//                 if( grid[i][j]==2){
//                     bfsq.push({i,j});
//                     grid[i][j]=0;
//                     visited[i][j]=1;
                    

//                 }
//                 else if( grid[i][j]==1){
//                     grid[i][j]=-1;
//                 }
//             }
//         }
        
//         int ans = 0;
//         while( !bfsq.empty()){
//             int x = bfsq.front().first;
//             int y = bfsq.front().second;
//             vector<int> dx = { 0,0,-1,1};
//             vector<int> dy = {-1,1,0,0};
//             bfsq.pop();
//             for( int k = 0 ; k < 4 ;k++){
//                 int nx = x + dx[k];
//                 int ny = y + dy[k];
//                 if( nx < 0 || nx>= n || ny< 0 || ny>= m || grid[nx][ny]==0 ||visited[nx][ny]==1){
//                     continue;
//                 }
//                 else{
                    
//                     grid[nx][ny]=grid[x][y]+1;
//                     visited[nx][ny]=1;
//                     ans = max( ans ,grid[x][y]+1 );
//                     bfsq.push({nx,ny});
//                 }
//             }



//         }
//         int c = 0;
//         for( int i = 0 ; i < n ; i++){
//             for( int j = 0 ; j< m ; j++){
//                if( grid[i][j]==-1){
//                     c++;
//                 }
//             }
//         }
//         if( c){
//             return -1;
//         }
//         return ans;
        
//     }
// };
