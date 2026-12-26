class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> cur;

        sort(candidates.begin(), candidates.end()); // important

        dfs(candidates, target, ans, 0, cur);
        return ans;
    }

    void dfs(vector<int>& candidates, int target, vector<vector<int>>& ans, int index, vector<int>& cur) {
        if (target == 0) {
            ans.push_back(cur);
            return;
        }

        for (int i = index; i < candidates.size(); i++) {
            
            // skip duplicates
            if (i > index && candidates[i] == candidates[i - 1]) continue;

            if (candidates[i] > target) break; // optimization

            cur.push_back(candidates[i]);
            dfs(candidates, target - candidates[i], ans, i + 1, cur);
            cur.pop_back();
        }
    }
};