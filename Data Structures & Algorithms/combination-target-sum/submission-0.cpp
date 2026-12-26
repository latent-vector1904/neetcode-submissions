class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
vector<vector<int>> ans;
int cursum = 0;
vector<int> curr;
backtrack(nums,target,cursum,curr,ans);
for( auto &p : ans){
    sort(p.begin(),p.end());

}
set<vector<int>> s(ans.begin(),ans.end());
vector<vector<int>> ans1(s.begin(),s.end());
return ans1;
        
    }
    void backtrack(vector<int>& nums, int target,int cursum , vector<int> curr, vector<vector<int>> &ans){
        if( cursum> target){
            return;
        }
        if(cursum == target ){
            ans.push_back(curr);
            return;
        }
        
        for( auto num : nums){
            cursum+=num;
            curr.push_back(num);
           backtrack(nums,target,cursum,curr,ans);
            cursum-=num;
            curr.pop_back();
        }
    }
};
