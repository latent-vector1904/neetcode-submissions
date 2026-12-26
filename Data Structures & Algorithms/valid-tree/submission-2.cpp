class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size()<n-1){
            return false;
        }
        vector<int> vis(n,0);
        int c = n ;
        
        vector<vector<int>> elist(n);
        for( auto p:edges){
            int x = p[0];
            int y = p[1];
            elist[x].push_back(y);
            elist[y].push_back(x);


        }
        vector<int> parent(n);
        parent[0]=-1;
queue<int> q;
        q.push(0);
        vis[0]=1;
        while(!q.empty()){
            int node = q.front();
            c--;
            q.pop();
            for( auto p : elist[node]){
                if(vis[p]==1 ) {
                    if(parent[node]!=p ) return false;
                    else continue;
                }
                q.push(p);
                vis[p]=1;
                parent[p] = node;

            }
        }
        cout<<c;
return c==0;
    }
};
