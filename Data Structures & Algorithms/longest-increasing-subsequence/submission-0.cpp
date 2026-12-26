class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
int n  = nums.size();
        vector<int> dp( nums.size(),1);
        dp[0]=1;
int ans= 1;
        for( int i = 1 ; i< n;i++){
            for( int j = i-1 ; j>-1;j--){

                if( nums[i]>nums[j]){
                    dp[i]=max(dp[i],dp[j]+1);
                }

            }
            ans = max(ans,dp[i]);
        }
for( auto i : dp){
    cout<<i <<' ';
}
        return ans;

        
    }
};
