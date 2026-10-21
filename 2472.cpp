class Solution {
public:
    int maxPalindromes(string str, int k) {
        int ans=0;
        int n = str.size();

        vector<vector<bool>> isPal(n+1,vector<bool>(n+1,false));
        vector<int> dp(n+1,0);

        // pre process
        for(int i=1; i<=n; i++) {
            // length is odd
            int s = i, f = i;
            while(s>0 && f<=n && str[s-1]==str[f-1]){
                isPal[s][f]=true;
                s--;
                f++;
            }
            // length is even
            s = i, f = i+1;
            while(s>0 && f<=n && str[s-1]==str[f-1]){
                isPal[s][f]=true;
                s--;
                f++;
            }
        }
        for(int i=1; i<=n; i++) {
            dp[i]=dp[i-1];
            for(int j=i; j>0; j--) {
                //is it pal
                if(isPal[j][i] && (i-j+1)>=k){
                    dp[i]=max(dp[i],dp[j-1]+1);
                }
            }
        }
        return dp[n];        
    }
};