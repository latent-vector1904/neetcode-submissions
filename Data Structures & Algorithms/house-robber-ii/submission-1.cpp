class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n+4);
        dp[0] = 0 ;
        dp[1] = nums[0];
        dp[2] = nums[1];
        for( int i = 2 ; i< n;i++){
            dp[i+1] = max(dp[i-1],dp[i-2])+nums[i];
        }
        return max( dp[n],dp[n-1]);
    }
    
};
