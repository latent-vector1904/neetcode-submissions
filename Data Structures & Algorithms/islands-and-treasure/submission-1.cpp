class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        queue<vector<int>> q;
        vector<vector<int>> visited(n,vector<int>(m,-1));

        for( int i = 0 ; i< n ; i++){
            for( int j = 0 ; j< m ; j++){
                if( grid[i][j] == 0){
                    q.push({i,j,0});
                    visited[i][j] = 1;

                }
                
            }
        }

        vector<int> dx = {1,-1,0,0};
        vector<int> dy = {0,0,1,-1};

        while( !q.empty()){
            int x = q.front()[0];
            int y = q.front()[1];
            int c = q.front()[2];
            q.pop();

            for( int i = 0 ; i< 4 ; i++){
                int a = x+dx[i];
                int b = y+dy[i];

                if( a<0 || a>= n || b<0 || b>=m || visited[a][b]==1||grid[a][b]==-1) continue;
    
                q.push({a,b,c+1});
                visited[a][b]=1;
                grid[a][b] = c+1;
            }

            
        }
        
    }

};


//class Solution {
// public:
//     void islandsAndTreasure(vector<vector<int>>& grid) {
//         int n = grid.size();
//         int m = grid[0].size();
//         for( int i=0 ; i < n ; i++){
//             for( int j = 0 ; j < m ; j ++){
//                 if( grid[i][j]!=0 && grid[i][j]!=-1 ){
//                     int steps=bfs(grid,i,j);
//                     if(steps>0){grid[i][j]=steps;}

//                 }
//             }
//         }
//     }
//     int bfs(vector<vector<int>> & grid , int i , int j ){
//         int n = grid.size();
//         int m = grid[0].size();
//         queue<pair<pair<int,int>,int>> bfsq;
//        vector<vector<int>> visited(n, vector<int>(m, 0));

//         bfsq.push({{i,j},0});
//         visited[i][j]=1;
//         vector<int> dx = {0,0,1,-1};
//         vector<int> dy = {-1,1,0,0};
//         while( !bfsq.empty()){
//             int x = bfsq.front().first.first;
//             int y = bfsq.front().first.second;
//             int steps = bfsq.front().second;
//             bfsq.pop();

//             if( grid[x][y]==0){
//                 return steps;
//             }
//             else{
//                 for(int k = 0 ; k < 4 ; k++){
//                     int nx = x+dx[k];
//                     int ny = y+dy[k];
//                     if( nx < 0 || nx>=n || ny<0 ||ny>= m || visited[nx][ny]==1||grid[nx][ny] == -1){
//                         continue;
//                     }
//                     else{
//                         bfsq.push({{nx,ny},steps+1});
//                         visited[nx][ny]=1;
//                     }
//                 }
//             }

//         }
//         return -8;
//     }
// };

