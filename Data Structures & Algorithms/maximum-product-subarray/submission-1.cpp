class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<int> a(n);
        vector<int> b(n);
        a[0]=nums[0];
        b[0]=nums[0];
        for( int i = 1 ; i< n ;i++){
            a[i] = max(nums[i],max(nums[i]*a[i-1],nums[i]*b[i-1]));
            b[i] = min(nums[i],min(nums[i]*a[i-1],nums[i]*b[i-1]));


        }
        return *max_element(a.begin(),a.end());
        
        
    }
};
