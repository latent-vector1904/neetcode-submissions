class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp( n+3);
        dp[0] = 0 ;
        dp[1] = 0;
        int ans = INT_MAX;
        int cur = dp[0];
        dp[2] = cost[0];
        dp[3] = dp[2]+cost[2];
    
        for( int i =4 ; i<n+1;i++){
            dp[i] = min(dp[i-1]+cost[i-1],dp[i-2]+cost[i-2]);
        }
        ans = min( ans , dp[n]);
         dp[2] = cost[1];
        dp[3] = cost[1];
    
        for( int i =4 ; i<n+1;i++){
            dp[i] = min(dp[i-1]+cost[i-1],dp[i-2]+cost[i-2]);
        }
        ans = min( ans , dp[n]);
        return ans ;
    }
};
