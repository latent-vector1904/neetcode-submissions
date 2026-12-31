class Solution {
public:
    bool canPartition(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int c = 0;
        for( int i = 0 ; i < nums.size();i++){
            c+=nums[i];
        }
        if( c%2==1){
            return false;
        }
        if
           ( nums.back()>c/2){
            return false;
           }

           return true;
        
        
    }
};
