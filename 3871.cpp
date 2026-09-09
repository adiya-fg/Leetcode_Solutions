class Solution {
public:
    long long countCommas(long long n) {
        long long ans = 0;
        int count = 0;
        // count number of digits.
        long long temp =n;
        while(temp){
            count++;
            temp/=10;
        }
        int comma_count=0;
        long long prev=0;
        for(int i=4; i<count; i++) {
            comma_count = (i-1)/3;
            long long p = 9LL;
            for(int j=1; j<i; j++){
                p*=10L;
            }
            prev = p;
            ans = (ans + p*(long long)comma_count);
        }
        
        //adjust
        prev = 1LL;
        for(int i=1; i<count; i++) {
            prev *= 10LL;
        }

        comma_count = (count-1)/3;
        ans += (long long )comma_count*(n-prev+1LL);
        return ans;
    }
};