class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int i = 0;
        int ans = 0;
        for ( int j = 1; j< prices.size(); j++){
            if( prices[j]-prices[i]<0){
                i = j;
                continue;
            }
            ans = max(ans , prices[j]-prices[i]);
        }
        return ans;
    }
};
