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
cout<<sm<<' '<<mx;
        if( sm%2==0 && sm>=2*mx){
            return true;
        }
        return false;
        
    }
};
