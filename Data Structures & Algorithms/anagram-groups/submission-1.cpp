class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mp;
        for( auto str : strs){
            string s = str;
            sort(s.begin(),s.end());
            mp[s].push_back(str);
        }
        vector<vector<string>> ans;
        for(auto p: mp){
            vector<string> a;
            for(auto str : p.second){
                a.push_back(str);
                
            }
            ans.push_back(a);

        }
        return ans;
        
    }
};
