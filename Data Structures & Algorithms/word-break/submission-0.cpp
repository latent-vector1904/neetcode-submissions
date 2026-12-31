class Solution {
   public:
    // bool dfs(int i, string &s, vector<string>& dict) {
    //     for (auto word : dict) {
    //         if (s == word) return true;
    //     }
    //     bool t = false;
    //     for (auto word : dict) {
    //         if (word.size() < s.size()) {
    //             if (s.substr(i, word.size()) == word) {
    //                 t = t || dfs(i + word.size(), s,
    //                              dict);
    //                              if(t) return t;
    //             }
    //         }
    //     }
    //     return t;
    // }   
     bool dfs(int i, const string& s,
             const vector<string>& dict) {

        if (i == s.size()) return true;

        for (const auto& word : dict) {
            if (s.compare(i, word.size(), word) == 0) {
                if (dfs(i + word.size(), s, dict))
                    return true;
            }
        }

        return false;
    }
    bool wordBreak(string s, vector<string>& wordDict) { return dfs(0, s, wordDict); }
};
