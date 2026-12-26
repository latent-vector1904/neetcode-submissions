class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int r = 0 , c= 0;
        int m = matrix.size();
        int n = matrix[0].size();
        int l = 0 ;
        int h = matrix.size()-1;
        

        while(l<=h){
            r = l+(h-l)/2;
            if(matrix[r][0]<= target && matrix[r][n-1]>=target){
                break;
            }
            else{
                if( matrix[r][n-1]<target){
                    l = r+1;
                }
                else{
                    h = r-1;
                }
            }
        }

        l = 0 ; h = n-1;
        while(l<=h){
            c = l+(h-l)/2;
            if( matrix[r][c]==target){
                return true;
            }
            if(matrix[r][c]<target){
                l=c+1;
            }
            else{
                h = c-1;
            }
        }
        return false;
        
    }
};
