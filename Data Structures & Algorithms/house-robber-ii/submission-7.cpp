class Solution {
public:
    int rob(vector<int>& nums) {
        
        int n = nums.size();
        vector<int> dp1(n,-1);
        if( n==1) return nums[0];
        //when index 0 is talen 
        dp1[0]=nums[0];
        dp1[1]=dp1[0];
        int ans = nums[0];
        ans = max(nums[1],ans);
        for( int i = 2 ; i< n-1 ;i++){
            dp1[i] = max(nums[i]+dp1[i-2],dp1[i-1]);
            ans = max(ans,dp1[i]);
        }
        vector<int> dp(n,0);
        dp[0]=0;
        dp[1]=nums[1];
        for( int i = 2; i<n;i++){
            dp[i] = max(nums[i]+dp[i-2],dp[i-1]);
            ans = max(ans,dp[i]);
        }
        return ans;
    }
};
