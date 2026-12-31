class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        map<int,set<int>> mp;
        set<set<int>> ans ;
        for( int i = 0 ; i< n ;i++){
            mp[nums[i]].insert(i);
        }
        for( int i = 0 ; i< n ;i++){
            int a = nums[i];
            for( int j = i+1;j<n;j++){
                int t = nums[j]+nums[i];
                if(mp[-t].empty()) continue;
                set<int> p = mp[-t];
                for(auto &x:p){
                    ans.insert({x,i,j});
                }
                
            }
        }

        set<vector<int>> s ;
        for( auto &st : ans){
            if( st.size()<3) continue;
            else{
                vector<int> t ;
                for( auto ch : st){
                    t.push_back(nums[ch]);
                }

                s.insert(t);
            }
        }

return vector(s.begin(),s.end());
        
    }
};
