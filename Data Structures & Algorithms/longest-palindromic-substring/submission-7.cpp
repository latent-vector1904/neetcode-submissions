class Solution {
public:
    string longestPalindrome(string s) {

        int n = s.size();
        vector<int> dp(n,1);
        for( int i = 0 ; i< n ;i++){
            int l = i-1;
            int r = i+1;

            while(l>-1 && r<n&& s[l]==s[r]){
                l--;
                r++;
            }
            l++;r--;
            dp[i] = r-l+1;

        }
        return *max_element(dp.begin(),dp.end());
        
    }
};
