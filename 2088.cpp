class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        
        int ans=0;
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>>dp(n+2,vector<int>(m+1,0));

        for(int i=1; i<=n; i++) {
            int total_ones = 0;
            for(int j=1; j<=m; j++) {
                ///calculate the number of ones just before of it.
                if(grid[i-1][j-1]==1)
                    total_ones++;
                else
                    total_ones = 0;

                int prev = dp[i-1][j-1];
                if(total_ones<1) continue;
                if(prev<1){ dp[i][j] = 1; continue; }
                
                if(prev>0 && total_ones >= prev + 2) {
                    dp[i][j] = prev + 2;
                } else {
                    if(total_ones>0 && total_ones%2==0) dp[i][j] = total_ones-1;
                    else dp[i][j] = total_ones;
                }
                ans += dp[i][j]/2;
                //cout<<dp[i][j]<<" ";
            }
            //cout<<endl;
        }

        // now inverse the matrix and then calculate the value in same way.
        dp.assign(n+2,vector<int>(m+1,0));
        
        for(int i=n; i>0; i--) {
            int total_ones = 0;
            for(int j=1; j<=m; j++) {
                ///calculate the number of ones just before of it.
                if(grid[i-1][j-1]==1)
                    total_ones++;
                else
                    total_ones = 0;

                int prev = dp[i+1][j-1];
                if(total_ones<1) continue;
                if(prev<1){ dp[i][j] = 1; continue; }
                
                if(prev>0 && total_ones >= prev + 2) {
                    dp[i][j] = prev + 2;
                } else {
                    if(total_ones>0 && total_ones%2==0) dp[i][j] = total_ones-1;
                    else dp[i][j] = total_ones;
                }
                ans += dp[i][j]/2;
                //cout<<dp[i][j]<<" ";
            }
            //cout<<endl;
        }
        return ans;
    }
};