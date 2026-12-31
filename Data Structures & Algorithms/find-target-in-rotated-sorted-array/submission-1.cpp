class Solution {
public:
int bs( vector<int> & nums , int target,int l , int r  ){
 if( l==r){
        if(nums[l]==target) return l;
        else{
            return -1;
        }
    }
int m = 0 ;
while(l<=r){
    m=l+(r-l)/2;
    if( nums[m]==target){
        return m;
    }
    if( nums[m]<target){
        l=m+1;
    }
    else{
        r = m-1;
    }

}
return -1;
}
int mbs(vector<int>&nums,int target , int l , int r){
    if( l==r){
        if(nums[l]==target) return l;
        else{
            return -1;
        }
    }
    if(l==r-1){
        if( nums[l]==target) return l;
        else if (nums[r]==target) return r;
        else return -1;
    }
    int m = 0 ;
        while(l<=r){
            m = l+(r-l)/2;
            if(nums[l]<=nums[m]&&target <=nums[m]&&target>=nums[l]){
                return bs(nums,target,l,m);

            }
            else{
                return mbs(nums,target ,m,r);
            }
        }
    return -1;
}
    int search(vector<int>& nums, int target) {
        int l = 0 ;
        int r = nums.size()-1;
        // int m = 0 ;
        // while(l<=r){
        //     m = l+(r-l)/2;
        //     if(nums[l]<nums[m]){
        //         return bs(nums,target,l,m);

        //     }
        //     else{
        //         search()
        //     }
        // }
        if(nums[0]<nums[r]) return bs(nums, target , l , r);
return mbs(nums,target,l,r);
        
    }
};
