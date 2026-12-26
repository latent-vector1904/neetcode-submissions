class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1 ;
        int r = *max_element(piles.begin(),piles.end());
        int k = l+(r-l)/2;
        long long  t = 0 ;
        while(l<=r){
            k = l+(r-l)/2;
            t = 0;
            for( auto & num : piles){
                t+=((num+k-1)/k);
            }
            // if( t==h){
            //     return k;
            // }
            if(t<=h){
                r = k-1;


            }
            else{
                 l = k+1;
            }

        }
        return l ;
        
    }
};
