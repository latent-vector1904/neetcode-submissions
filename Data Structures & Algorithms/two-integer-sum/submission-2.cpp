class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // vector<int> a;
        // int n = nums.size();
        // for( int i = 0 ; i<n-1 ; i++){
        //     int x = nums[i];
        //     for( int j = i+1;j<n;j++){
        //         if ( nums[j] + x == target){
        //             a.push_back(i);
        //             a.push_back(j);
        //             return a;
        //         }
        //     }
        // }
        vector<int> a;
        unordered_map<int,int> num;
        int n = nums.size();
        for(int i = 0 ; i<n ; i++){
            if(num[target-nums[i]]){
                a.push_back(num[target-nums[i]]-1);
                a.push_back(i);
                return a;
            }
            // else if ( num[target-nums[i]] == 0){
            //     if (nums[0]+nums[i] == target){
            //          a.push_back(num[target-nums[i]]);
            //     a.push_back(i);
            //     return a;
            //     }
            // }
            else{
                num[nums[i]] = i+1;
            }
        }
        
    }
};
