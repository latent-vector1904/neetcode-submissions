class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<char>> c(n,vector<char>(m,'X'));
       for( int i = 0 ; i< n; i++){
        dfs(board,c,i,0);
        dfs(board,c,i,m-1);
       }
       for( int i = 0 ; i< m; i++){
        dfs(board,c,0,i);
        dfs(board,c,n-1,i);
       }
       board = c;
        
    }
    void dfs( vector<vector<char>>& board,vector<vector<char>>& c , int i , int j ){
        int n = board.size();
        int m = board[0].size();
        if( i < 0 || i >= n || j <0 ||j>= m || board[i][j]!= 'O') return ;
       else{ 
            c[i][j]='O';
            board[i][j] = '#';
            dfs(board,c,i,j+1);
            dfs(board,c,i,j-1);
            dfs(board,c,i+1,j);
            dfs(board,c,i-1,j);
       }
    }
};
