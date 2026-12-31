class Solution {
public:
    int maxArea(vector<int>& heights) {
        int ans  = 0 ;
        int n = heights.size();
        int i = 0 ; int j = n-1;
        while(i<j){
            ans = max(ans,(j-i)*min(heights[i],heights[j]));
            i++;
            while(i<j && (j-i)*min(heights[i],heights[j])<ans){
                i++;

            } ans = max(ans,(j-i)*min(heights[i],heights[j]));j--;
              while(i<j && (j-i)*min(heights[i],heights[j])<ans){
                j--;

            }
        }
        return ans;
    }
};
