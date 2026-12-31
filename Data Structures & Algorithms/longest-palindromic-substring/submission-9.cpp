class Solution {
public:
    string longestPalindrome(string s) {

        int n = s.size();
        vector<int> dp(n);
        iota(dp.begin(),dp.end(),0);
        int idx = 0;
        int ans = 1;
        for( int i = 0 ; i< n ;i++){
            int l = i-1;
            int r = i+1;

            while(l>-1 && r<n&& s[l]==s[r]){
                l--;
                r++;
            }
            l++;r--;
            dp[i] = l;
            if(r-l+1>ans){
                ans = r-l+1;
                idx = l;
            }

        }
        for( int i = 0 ; i< n ;i++){
            int l = i;
            int r = i+1;

            while(l>-1 && r<n&& s[l]==s[r]){
                l--;
                r++;
            }
            l++;r--;
            dp[i] = l;
            if(r-l+1>ans){
                ans = r-l+1;
                idx = l;
            }

        }
        cout<<ans<<' '<<idx;
        return s.substr(idx,ans);
        //return *max_element(dp.begin(),dp.end());
        
    }
};
