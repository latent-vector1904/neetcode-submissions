class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for( int i = 0 ; i< nums.size();i++){
            mp[nums[i]]++;
        }
        vector<vector<int>> a(nums.size()+1);
        for ( auto p:mp){
            a[p.second].push_back(p.first);

        }
        int count = k;
        int n = nums.size();
vector<int> ans;
        while( count ){
            while( !a[n].empty()){
                int val = a[n].back();
                ans.push_back(val);
                a[n].pop_back();
                count--;
            }
            n--;


        }
        return ans;
    }
};
