class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int> seen ;
        //cout<<seen.max_load_factor()<<endl;
        for( auto x : nums){
            if( seen[x]==0) seen[x]++;
            else return true;
        }
        return false;
    }
};