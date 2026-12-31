class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n+4);
        dp[0] = 0 ;
        dp[1] = nums[0];
        dp[2] = max(nums[1],nums[0]);
        int ans = 0 ; 

        for( int i = 2 ; i< n;i++){
            dp[i+1] = max(dp[i-1],dp[i-2])+nums[i];
        }
        ans = max( ans,dp[n-1]);
        ans = max(ans , dp[n-1]);
        dp[0] = 0 ;
        dp[1] = nums[0];
        dp[2] = nums[1];
        dp[3] = max( nums[1],nums[2]);
     

        for( int i = 3 ; i< n;i++){
            dp[i+1] = max(dp[i-1],dp[i-2])+nums[i];
        }
        ans = max( ans,dp[n]);
         ans = max( ans,dp[n-1]);
         return ans;
    }
    
};
