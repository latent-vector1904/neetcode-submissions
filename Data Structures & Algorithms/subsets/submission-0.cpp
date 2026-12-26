class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
       set<vector<int>> ans;
       int n =nums.size();
       vector<int> curr;
    ans.insert(curr);
    vector<bool> used(n,false);
    backtrack(nums,ans,used,curr);
    vector<vector<int>> ans1(ans.begin(),ans.end());
 
    return ans1;

        
    }
    void backtrack(vector<int> &nums, set<vector<int>> &ans ,vector<bool> &used, vector<int> curr ){
        // if( curr.size()== nums.size()){
        //     vector<int> v = curr;
        //     sort(v.begin(),v.end());
        //     ans.push_back(v);
        //     return;
        // }
        int n = nums.size();
        for( int i = 0 ; i < n ; i++){
            if( used[i]) continue;
            curr.push_back(nums[i]);
             vector<int> v = curr;
            sort(v.begin(),v.end());
            ans.insert(v);
         
            used[i] = true;
            backtrack(nums,ans,used,curr);
            curr.pop_back();
            used[i]=false;

        }
    }
};
