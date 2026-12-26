class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        else {
            unordered_map<char,int> mp;
            mp.reserve(s.size());
            for( auto ch : s){
                mp[ch]++;
            }
            for ( auto ch: t){
                mp[ch]-=1;
            }
            for( auto p : mp){
                if( p.second != 0){
                    return false;
                }
            }
            return true ;
        }

        
        
    }
};
