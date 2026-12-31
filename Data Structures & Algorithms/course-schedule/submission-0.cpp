class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> elist(numCourses);
        for( auto v:prerequisites){
            int x = v[0];
            int y = v[1];
            elist[y].push_back(x);
        }
        queue<int> q;
        vector<int> a(numCourses,0);
        int ans = numCourses ;
        for( int i = 0 ; i< numCourses;i++){
            a[i]=elist[i].size();
            if( elist[i].size()==0){
                q.push({i});
                ans--;
            }
        }
        
        while(!q.empty()){
            int node = q.front();
ans--;
            q.pop();
            for(auto p :elist[node]){
                a[p]--;
                if(a[p]==0){
                    q.push(p);
                }
            }
            
        }

        return ans ==0 ;
        
    }
};
