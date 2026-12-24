class Solution {
public:
    int climbStairs(int n, vector<int>& costs) {
        int res=0;
        vector<int>dp(n+1,0);
        dp[0]=0;
        int ans=0;
        for(int i=1; i<=n; i++) {
            dp[i]=INT_MAX;
            for(int j=1; j<=3 && i-j>=0; j++) {
                dp[i] = min(dp[i],dp[i-j]+(j*j)+costs[i-1]);
            }
        }
        return dp[n];
    }
};