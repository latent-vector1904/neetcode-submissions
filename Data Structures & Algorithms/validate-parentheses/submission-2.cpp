class Solution {
public:
    bool isValid(string s) {
        unordered_map<char,bool> isopen ;
        isopen['['] = true;
        isopen['{'] = true;
        isopen['('] = true;
        unordered_map <char,char> closer;
        closer['['] = ']';
        closer['{'] = '}';
        closer['('] = ')';
        stack<char> stk;
        if(!isopen[s[0]]){
            return false;
        }
        for(int i = 0 ; i < s.size();i++){
            char ch = s[i];
            if( stk.empty()){
                stk.push(ch);
                continue;
            }
            if( isopen[ch]){
                stk.push(ch);
            }
            else{
                if ( ch == closer[stk.top()]){
                    stk.pop();
                }
                else{
                    return false;
                }
            }
        }
        return stk.empty();

        
    }
};
