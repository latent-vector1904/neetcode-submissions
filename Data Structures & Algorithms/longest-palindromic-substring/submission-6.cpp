class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();

        string ans = string(1, s[0]);

        for (int i = 0; i < n; i++) {

            // Odd-length palindrome: center = i
            int x = i - 1;
            int y = i + 1;

            while (x >= 0 && y < n && s[x] == s[y]) {
                x--;
                y++;
            }

            // [x+1 ... y-1] is the palindrome
            if (y - x - 1 > ans.size()) {
                ans = s.substr(x + 1, y - x - 1);
            }


            // Even-length palindrome: center = between i and i+1
            if (i < n - 1 && s[i] == s[i + 1]) {
                x = i - 1;
                y = i + 2;

                while (x >= 0 && y < n && s[x] == s[y]) {
                    x--;
                    y++;
                }

                if (y - x - 1 > ans.size()) {
                    ans = s.substr(x + 1, y - x - 1);
                }
            }
        }

        return ans;
    }
};