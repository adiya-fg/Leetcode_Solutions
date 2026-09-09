class Solution {
public:
    int smallestNumber(int n, int t) {
        int target = n;
        
        auto digit_product = [&](int val) {
            int res = 1;
            while(val>0){
                res*=(val%10);
                val/=10;
            }
            return res;
        };
        
        while(digit_product(target)%t!=0){
            target++;
        }
        return target;
    }
};