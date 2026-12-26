class Solution {
   public:
    int countSubstrings(string s) {
        int n = s.size();
        string a = "#";
        for (int i = 0; i < n; i++) {
            a += string(1, s[i]);
            a += string(1, '#');
        }
        cout<<a<<endl;
        int ans = 0;
        for (int i = 1; i < 2*n; i++) {
            int l = i - 1;
            int r = i + 1;
            while (l >= 0 && r < 2 * n + 1 && a[l] == a[r]) {
                l--;
                r++;
            }
            int cur = r-l+1;
            if( cur%2==0){
                int t = (cur-1)/2;
                ans+= (t/2)+1;
            }else{
                int t= (cur-1)/2;
                ans+= (t/2);
            }
           

        }
        return ans;
    }
};
