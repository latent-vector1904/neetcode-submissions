class dsu{
    vector<int> parent ,sz;
    int components;
    public:
    dsu(int n ):parent(n),sz(n,1),components(n){
        iota(parent.begin(),parent.end(),0);

    }
    int find (int u ){
        if( parent[u]!=u){
           parent[u]=  find(parent[u]);
        }
        return parent[u];
    }

    bool unite(int u , int v){
        u = find(u);
        v =find(v);

        if( u==v) return false;
        if( sz[u]<sz[v]){
            swap(u,v);
        }
        parent[v] = u;
        sz[u]+=sz[v];
        components--;
        return true;

    }
    bool same(int u, int v) {
        return find(u) == find(v);
    }

    int getSize(int u) {
        return sz[find(u)];
    }

    int count() {
        return components;
    }

};

class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<vector<int> > el(n);
        for( auto p : edges){
            int x = p[0];
            int y = p[1];
            el[x-1].push_back(y-1);
            el[y-1].push_back(x-1);
        }
        dsu d(n+1);
        for( auto p : edges){
            int x = p[0];
            int y = p[1];

            if(d.same(x,y)==1){
                return p;
            }
            else{
                d.unite(x,y);
            }


        }

        return {};
    }
};
