class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        if (find(wordList.begin(), wordList.end(), endWord)
            == wordList.end())
            return 0;

        if (find(wordList.begin(), wordList.end(), beginWord)
            == wordList.end())
            wordList.push_back(beginWord);
        int n = wordList.size();
        //sort(wordList.begin())
        vector<vector<int>> el(n);
        int start = -1 , end = -1;
        for( int i = 0 ; i< n ;i++){
            string w1 = wordList[i];
            if( w1==beginWord) start = i;
            if( w1 == endWord) end =i;
            for( int j =i+1;j<n;j++){
                string w2 = wordList[j];
                int c = 0 ;
                for( int k = 0 ; k<w1.size();k++){
                    if( w1[k]!=w2[k]) c++;
                }
                if(c==1){
                    el[i].push_back(j);
                    el[j].push_back(i);
                }
                
            }
        }
        int ans = 1 ;
        queue<int> q;
        q.push(start);
        vector<int> vis(n,0);
        vis[start]=1;

        while(!q.empty()){
            int sz = q.size();
            //while(sz--)
            for( int p = 0 ; p<sz;p++){
            int node = q.front();
            if( node == end) return ans;
            q.pop();

            for( auto nbr : el[node]){
                if( vis[nbr] ) continue;
                //if( nbr == end) return ans;
                q.push(nbr);
                vis[nbr]=1;

            }
            
            
            }
            ans++;
        }

    return 0;

        
    }
};
