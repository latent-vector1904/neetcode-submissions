// class Solution {
//    public:
//     vector<int> topKFrequent(vector<int>& nums, int k) {
//         unordered_map<int, int> f;
//         int n = nums.size();
//         for (int i = 0; i < n; i++) {
//             f[nums[i]]++;
//         }

//         map<int, vector<int> > rf;
//         for (auto& p : f) {
//             rf[-p.second].push_back(p.first);
//         }
//         for (auto& p : rf) {
//             cout << p.first << " : ";
//             for (auto c : p.second) {
//                 cout << c << ' ';
//             }
//             cout << endl;
//         }
//         auto it = rf.begin();
//         vector<int> ans;
//         int taken = 0;
//         int need = k - taken;

//         while (taken < k) {
//             need = k - taken;
//             vector<int> t = it->second;
//             if (need > t.size()) {
//                 taken += t.size();

//                 ans.insert(ans.end(), t.begin(), t.end());
//             } else {
//                 taken += need;

//                 ans.insert(ans.end(), t.begin(), t.begin() + need);
//             }
//             it++;
//         }

//         return ans;
//     }
// };

class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        unordered_map<int, int> f;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            f[nums[i]]++;
        }
        for (auto p : f) {
            pq.push({p.second, p.first});
            if (pq.size() > k) {
                pq.pop();
            }
        }
        vector<int> ans;
        while (!pq.empty()) {
            auto [x, y] = pq.top();
            pq.pop();
            ans.push_back(y);
        }
        return ans;
    }
};
