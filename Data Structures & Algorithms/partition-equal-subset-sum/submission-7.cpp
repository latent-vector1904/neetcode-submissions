class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        long long sm = 0 ;
        int mx = nums[0];
        for( int i = 0 ; i < n ;i++){
            sm +=(long long ) nums[i];
            mx = max(mx,nums[i]);
        }
        if( sm%2==1) return false;
        int t = sm/2;
vector<vector<int>> dp(n+1,vector<int>(t+1,-1));
for(int i = 0 ; i< n+1 ;i++){
    dp[i][0]=1;
}
//dp[i][j] can i make target sum j using only first i elements 

for( int i = 1 ; i<t+1;i++){
    dp[0][i] = 0 ;
}
for( int i = 1 ; i<n+1;i++){
    for( int j = 1; j<t+1;j++){
        dp[i][j]=dp[i-1][j];
        if(j-nums[i-1]>=0 &&dp[i][j]==0){
            dp[i][j] = dp[i-1][j-nums[i-1]];
        }
        
    }
}
  return dp[n][t];      
    }
};
