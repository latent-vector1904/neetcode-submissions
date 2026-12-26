class Solution {
public:
int dist (vector<int> & point){
    return point[0]*point[0] + point[1]*point[1];
}
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<vector<int>,vector<vector<int>>> pq;
        vector<vector<int>> ans;
        for(auto & point : points){
            pq.push({dist(point),point[0],point[1]});
            if( pq.size()>k) pq.pop();
        }

        while(!pq.empty()){
            ans.push_back({pq.top()[1],pq.top()[2]});
            pq.pop();
        }

        return ans;
    }
};
