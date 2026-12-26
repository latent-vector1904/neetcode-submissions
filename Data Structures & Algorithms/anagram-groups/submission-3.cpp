class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string , vector<string>> mp;
        mp.reserve(strs.size());
        for( auto s : strs){
            string t = s;
            sort(s.begin(),s.end());
            mp[s].push_back(t);
        }
        vector<vector<string>> ans ;
        for( auto p : mp){
            ans.push_back(p.second);
        }
        return ans ;
        
    }
};
