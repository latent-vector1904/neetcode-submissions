class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        for( int i = 0 ; i < nums.size();i++){
            int x = nums[i];
            if(mp[target-x]) return {mp[target-x],i};
            else{
                mp[x]=i;
            }
        }
        return {};
        
    }
};
