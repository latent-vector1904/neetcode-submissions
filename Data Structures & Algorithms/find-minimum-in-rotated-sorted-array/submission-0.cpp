class Solution {
public:
    int findMin(vector<int> &nums) {
        int n = nums.size();
        
        if(n==1){
            return nums[0];
        }        
        if( n==2){
            return min(nums[0],nums[1]);
        }
        if( nums[0]<nums[n-1]){
            return nums[0];
        }
       if(nums[0]<nums[1]&& nums[0]<nums[n-1]){
        return nums[0];
       }
       if(nums[n-1]<nums[0]&&nums[n-1]<nums[n-2]){
        return nums[n-1];
       }

    //    int l = 1;
    //    int h = n-1;
    //    int m = 0;
    //    while(l<=h){
    //     m = l+(h-l)/2;
    //     if(nums[m]<nums[m+1]&& nums[m]<nums[m-1]) return m;
    //    }if(nums[m])
    int mid = n/2;
    vector<int> left = vector(nums.begin(),nums.begin()+mid);
    vector<int> right = vector(nums.begin()+mid+1,nums.end());
    int m = min(findMin(left),findMin(right));

    return m ;
    }
};
