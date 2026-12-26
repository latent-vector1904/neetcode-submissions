class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        int count =0;
     vector<vector<int>> el(n);  

        for( auto edge:edges){
            el[edge[0]].push_back(edge[1]);
            el[edge[1]].push_back(edge[0]);            
        }
        vector<int> visited(n,0);
        for( int i = 0 ; i< n ; i++){
            if( visited[i]==1){
                continue;
            }
           
            dfs(el,visited,i);
            count++;


        }
        return count ;

    }
    void dfs( vector<vector<int>> & el,vector<int> & visited,int i ){
 visited[i]=1;
 for( auto nv : el[i]){
    if(visited[nv]==1){
        continue;
    }
    dfs(el,visited,nv);
 }
    }
};
