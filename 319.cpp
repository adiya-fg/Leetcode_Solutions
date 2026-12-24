class Solution {
public:
    int bulbSwitch(int n) {
        if(n<1) return 0;
        int ans = 1;
        int i = 2;
        while(i*i<=n){
            ans++;
            i++;
        }
        return ans;
    }
};