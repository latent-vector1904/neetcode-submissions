class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n+4);
        dp[0] = 0 ;
        dp[1] = nums[0];
        dp[2] = max(nums[1],nums[0]);
        dp[3]=max( nums[2],nums[0]);
        dp[4] = max(dp[3],dp[1])+nums[3];
        int ans = 0 ; 

        for( int i = 5 ; i< n;i++){
            dp[i+1] = max(dp[i-1],dp[i-2])+nums[i];
        }
        ans = max( ans,dp[n-1]);
        ans = max(ans , dp[n-2]);
        dp[0] = 0 ;
        dp[1] = 0;
        dp[2] = nums[1];
        dp[3] = max( nums[1],nums[2]);
        dp[4] = max(nums[3],nums[1]);
     

        for( int i = 4 ; i< n;i++){
            dp[i+1] = max(dp[i-1],dp[i-2])+nums[i];
        }
        ans = max( ans,dp[n]);
         ans = max( ans,dp[n-1]);
         return ans;
    }
    
};
