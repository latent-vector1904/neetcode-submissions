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
             const vector<string>& dict,vector<int> & dp) {
                if(dp[i]!=-1) return dp[i];

        if (i == s.size()){ dp[i] = 1 ;return true;}

        for (const auto& word : dict) {
            if (s.compare(i, word.size(), word) == 0) {
                if (dfs(i + word.size(), s, dict,dp))
               { dp[i]= 1;
                    return true;}
            }
        }
dp[i]=0;
        return false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {  vector<int> dp(s.size()+1,-1) ;return dfs(0, s, wordDict,dp); }
};
