class Solution {
public:
    int maxArea(vector<int>& heights) {
        int ans = 0;
        int n = heights.size();
        for( int i = 0 ; i< n-1;i++){
            for(int j = i+1 ;j<n;j++){
                int h = min(heights[i],heights[j]);
                int w = j-i;
                ans = max(ans , (h*w));

            }
        }
        return ans;
    }
};
