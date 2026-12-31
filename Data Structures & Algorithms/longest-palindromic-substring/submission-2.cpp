class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        string ans = to_string(s[0]) ;
        string cur ;
        for( int i = 0 ; i<n;i++){
            int l= i-1;
            int r = i+1;
            if( s[l]!=s[r]) continue ;
            while ( l>= 0 && r<=n && s[l]==s[r] ){
                l--;r++;
            }int ss = i-l;
            ss-=1;
            if (l>=0 )
            
           { cur = s.substr(l+1,2*ss+1);
            if (ans.size() <= cur.size())  ans=cur;}
        }for( int i = 0 ; i<n;i++){
            int l= i-1;
            int r = i;
            if( s[l]!=s[r]) continue ;
            while ( l>= 0 && r<=n && s[l]==s[r] ){
                l--;r++;
            }
            int ss = i-l;
            ss-=1;

            if (l>=0 )
           { cur = s.substr(l+1,2*ss);
            if (ans.size() <= cur.size())  ans=cur;}
        }
        return ans;
        
    }
};
