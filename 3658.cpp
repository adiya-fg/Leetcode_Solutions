class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int sum = 0;
        int oddsum = 0;
        for(int i=1; i<=n; i++) {
            oddsum+=2*i-1;
            sum += 2*i;
        }
        return __gcd(oddsum,sum);
    }
};