class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string , vector<string>> mp;
        mp.reserve(strs.size());
        // for( auto s : strs){
        //     string t = s;
        //     sort(s.begin(),s.end());
        //     mp[s].push_back(t);
        // }

        for( int i = 0 ; i< strs.size();i++){
            string key(26,'\0');
            for(auto k : strs[i]){
                key[k-'a']++;
            }
            // string s = strs[i];
            // sort(s.begin(),s.end());
            mp[key].push_back(std::move(strs[i]));
        }
        vector<vector<string>> ans ;
        ans.reserve(mp.size());
        for( auto p : mp){
            ans.push_back(std::move(p.second));
        }
        return ans ;
        
    }
};
