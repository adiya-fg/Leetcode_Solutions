class Solution {
public:
    int minChanges(string s) {
        int n = s.size();
        int ans = 0;
        //vector<int>dp(n,0);
        //dp[1]=(s[1]!=s[0]);
        for(int i=1; i<n; i+=2) {
            ans += (s[i-1]!=s[i]);
        }
        return ans;
    }
};