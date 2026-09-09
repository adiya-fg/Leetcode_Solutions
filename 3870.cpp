class Solution {
public:
    int countCommas(int n) {
        n -= 999;
        if(n<=0) return 0;
        else return n;    
    }
};