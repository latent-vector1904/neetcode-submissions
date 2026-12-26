class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {

        vector<vector<int>> el( n);
        for( auto p: edges){
            int x = p[0];
            int y = p[1];
            el[x].push_back(y);
            el[y].push_back(x);
        }
        int ans = 0 ;
        vector<int> vis(n,0);
        for( int i = 0 ; i< n ;i++){
            if( vis[i]) continue;
            ans++;
            queue<int> q;
            q.push(i);
            while(!q.empty()){
                int node = q.front();
                q.pop();
                for( auto nbr : el[node]){
                    if(vis[nbr]) continue;
                    else{
                        q.push(nbr);
                        vis[nbr]=1;
                    }
                }
            }
        }

return ans;
    }
};
