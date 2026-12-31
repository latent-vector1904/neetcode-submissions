class Solution {
   public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        set<vector<int>> ans;
        for (int i = 0; i < n; i++) {
            int a = nums[i];
            for (int j = i + 1; j < n; j++) {
                int b = nums[j];
                for (int k = j + 1; k < n; k++) {
                    if (nums[k] + a + b == 0) {
                        ans.insert({a, b, nums[k]});
                    }
                }
            }
        }
        vector<vector<int>>s = vector(ans.begin(), ans.end());
        return s;
    }
};
