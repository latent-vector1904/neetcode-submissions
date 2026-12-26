class Solution {
   public:
    int bs(vector<pair<int, int>>& nums, int target, int i) {
        int l = i + 1;
        int h = nums.size()-1;
        int mid = l + (h - l) / 2;
        while (l <= h) {
            mid = l + (h - l) / 2;
            if (nums[mid].first == target) {
                return nums[mid].second;
            } else if (nums[mid].first> target) {
                h = mid - 1;

            } else {
                l = mid + 1;
            }
        }
        return 0;
    }
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<pair<int, int>> nums;
        for (int i = 0; i < numbers.size(); i++) {
            nums.push_back({numbers[i], i+1});
        }

        sort(nums.begin(), nums.end());
        for (int i = 0; i < nums.size(); i++) {
            if (2 * nums[i].first > target) {
                return {-1, 1};
            } else {
                int idx = bs(nums, target - nums[i].first, i);
                if (idx != 0) {
                    int idx1 = nums[i].second;
                    if(idx1>idx){
                        swap(idx1,idx);
                    }
                    return {idx1, idx};
                }
            }
            // int idx = bs(nums, target - nums[i].first, i);
            //     if (idx != 0) {
            //         return {i + 1, idx};
            //     }
        }

        return {-1, -1};
    }
};
