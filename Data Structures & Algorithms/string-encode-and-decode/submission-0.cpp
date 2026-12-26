class Solution {
   public:
    string encode(vector<string>& strs) {
        string b = "herehereneetcode";
        string encode = "";
        for (int i = 0; i < strs.size(); i++) {
            encode += strs[i];
            encode += b;
        }
cout<<"encode is "<<encode<<'\n';
        return encode;
    }

    vector<string> decode(string s) {
        vector<string> decode;
        string b = "herehereneetcode";
        int i = 0;
        int n = s.size();
        string t="";
        while (i < n) {
            
            if (s[i] == 'h') {
                string p;
                if (n - i >= b.size())
                     p = string(s.begin() + i, s.begin() + i + b.size());
                else {
                    p = string(s.begin() + i, s.end());
                }
                if (p == b) {
                    decode.push_back(t);
                    i += b.size();
                     t = "";
                     continue;
                }
            }
            t += s[i];
            i++;
        }
        //decode.push_back(t);

        return decode;
    }
};
