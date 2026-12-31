class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<int> a(n);
        vector<int> b(n);
        a[0]=nums[0];
        b[0]=nums[0];
        for( int i = 1 ; i< n ;i++){
            a[i] = nums[i]*max(1,max(a[i-1],b[i-1]));
            b[i] = nums[i]*min(1,min(a[i-1],b[i-1]));


        }
        return *max_element(a.begin(),a.end());
        
        
    }
};
