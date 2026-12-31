class Solution {
public:
    int maxArea(vector<int>& heights) {
        int ans  = 0 ;
        int n = heights.size();
        int i = 0 ; int j = n-1;
        while(i<j){
            ans = max(ans,(j-i)*min(heights[i],heights[j]));
            int b = heights[i];
            i++;
            while(i<j && b>=heights[i]){
                i++;
                b = heights[i];

            } ans = max(ans,(j-i)*min(heights[i],heights[j]));int a = heights[j];j--;
              while(i<j && a>=heights[j]){
                j--;
                a = heights[j];

            }
        }
        return ans;
    }
};
