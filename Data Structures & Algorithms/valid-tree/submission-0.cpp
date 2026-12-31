class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if( edges.size() != n-1){
            return false;
        }
        else{
            
            vector<int> v(n,0);
            for( auto x :edges){
                v[x[0]]=1;
                v[x[1]]=1;

            }
           int count = 0 ;
           for( auto x : v){
            if (x==1){
                count++;
            }
           }
            return (count == n);

        }

    }
};
