class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        for( int i = 0 ; i < nums.size();i++){
            int x = nums[i];
            if(mp[target-x]) return {mp[target-x]-1,i};
            else{
                mp[x]=i+1;
            }
        }
        return {};
        
    }
};
