class Solution {
public:
    bool isPalindrome(string s) {
        string t = "";
        for( int i = 0 ;i<s.size();i++){
            if(s[i]==' ') continue;
            if(!isalnum(s[i])) continue;
            else{
                t+=tolower(s[i]);
            }
        }

       string p = t;
       reverse(t.begin(),t.end());
        return p==t;
        
    }
};
