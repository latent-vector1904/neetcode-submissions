class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int> freq;
        // int len = nums.size();
        // for( int i = 0 ; i<len;i++){
        //     freq[nums[i]]++;
        //     if(freq[nums[i]]>1){
        //         return true;
        //     }
        // }
        // return false;
       
        for( auto x:nums){
            freq[x]++;
            if(freq[x]>1){
                return true;
            }
        }
        return false;
    }
};