class Solution {
public:
    int bs(vector<int>& nums, int target, int l, int r) {
        while (l <= r) {
            int m = l + (r - l) / 2;

            if (nums[m] == target)
                return m;

            if (nums[m] < target)
                l = m + 1;
            else
                r = m - 1;
        }
        return -1;
    }

    int mbs(vector<int>& nums, int target, int l, int r) {
        if (l > r)
            return -1;

        int m = l + (r - l) / 2;

        if (nums[m] == target)
            return m;

        if (nums[l] <= nums[m]) {
            // Left half is sorted
            if (target >= nums[l] && target < nums[m])
                return bs(nums, target, l, m - 1);
            else
                return mbs(nums, target, m + 1, r);
        }
        else {
            // Right half is sorted
            if (target > nums[m] && target <= nums[r])
                return bs(nums, target, m + 1, r);
            else
                return mbs(nums, target, l, m - 1);
        }
    }

    int search(vector<int>& nums, int target) {
        return mbs(nums, target, 0, nums.size() - 1);
    }
};