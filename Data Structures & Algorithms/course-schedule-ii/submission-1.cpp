class Solution {
   public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> elist(numCourses);
        vector<int> a(numCourses, 0);
        for (auto v : prerequisites) {
            int x = v[0];
            int y = v[1];
            elist[y].push_back(x);
            a[x]++;
        }
        queue<int> q;

        int ans = numCourses;
        for (int i = 0; i < numCourses; i++) {
            if (a[i] == 0) {
                q.push(i);
                // ans--;
            }
        }
        vector<int> order;
        while (!q.empty()) {
            int node = q.front();
            order.push_back(node);
            ans--;
            q.pop();
            for (auto p : elist[node]) {
                a[p]--;
                if (a[p] == 0) {
                    q.push(p);
                }
            }
        }
        cout << ans;
        if (ans==0)
            return order;
        else {
            return {};
        }
    }
};
