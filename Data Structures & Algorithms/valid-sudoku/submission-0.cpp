class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        map<int, int> seen;
        int n = 9;
        for (int i = 0; i < n; i++) {
            seen.clear();
            for (int j = 0; j < n; j++) {
                if(board[i][j]=='.') continue;
                seen[board[i][j]-'0']++;
                if (seen[board[i][j]-'0'] > 1) {
                    return false;
                }
            }
        }
        cout<<0;
        for (int j = 0; j < n; j++) {
            seen.clear();
            for (int i = 0; i < n; i++) {
               if(board[i][j]=='.') continue;
                seen[board[i][j]-'0']++;
                if (seen[board[i][j]-'0'] > 1) {
                    return false;
                }
            }
        }
        cout<<1;

        vector<pair<int, int>> starts = {{0, 0}, {3, 0}, {6, 0}, {0,3}, {3, 3},
                                         {3, 6}, {0,6}, {6, 3}, {6, 6}};
        for (auto [x, y] : starts) {
            seen.clear();
            for (int i = x; i < x + 3; i++) {
                for (int j = y; j < y + 3; j++) {
                    if(board[i][j]=='.') continue;
                seen[board[i][j]-'0']++;
                    if (seen[board[i][j]-'0'] > 1) {
                        return false;
                    }
                }
            }
        }
        return true;
    }
};
