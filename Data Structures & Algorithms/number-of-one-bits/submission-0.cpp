class Solution {
public:
    int hammingWeight(uint32_t n) {
int ans= 0;
for( int i = 0 ; i<32;i++){
    uint32_t  t = n;
    if( (t>>i)&1 ){
        ans++;
    }
}
return ans;
    }
};
