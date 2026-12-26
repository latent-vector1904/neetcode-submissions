class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int c = 0;

        for (int x : nums) {
            c += x;
        }

        if (c % 2 == 1) {
            return false;
        }

        int target = c / 2;

        vector<vector<int>> dp(
            nums.size(),
            vector<int>(target + 1, -1)
        );

        return dfs(nums, target, 0, dp);
    }

    bool dfs(vector<int>& nums, int target, int index,
             vector<vector<int>>& dp) {

        // Target achieved
        if (target == 0) {
            return true;
        }

        // Invalid state
        if (target < 0 || index == nums.size()) {
            return false;
        }

        // Already calculated
        if (dp[index][target] != -1) {
            return dp[index][target];
        }

        // Take nums[index]
        bool take = dfs(nums, target - nums[index], index + 1, dp);

        // Don't take nums[index]
        bool skip = dfs(nums, target, index + 1, dp);

        dp[index][target] = take || skip;

        return dp[index][target];
    }
};