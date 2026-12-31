class Solution {
   public:
    bool canPartition(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int c = 0;
        for (int i = 0; i < nums.size(); i++) {
            c += nums[i];
        }
        if( c%2 ==1){
            return false;
        }
       return dfs(nums,c/2,0);
    }
     bool dfs(vector<int> &nums,int target, int index){
        if( index == nums.size()-1){
            if( target == nums[index]){
                return true;
            }
            return false;
        }

        if( dfs(nums,target-nums[index],index+1)){
            return true;
        }
        else{
            return dfs(nums,target,index+1);
        }


     }
};
