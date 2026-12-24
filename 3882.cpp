class Solution {
public:
    int ans = INT_MAX;
    int n,m;

    int minCost(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        vector<vector<unordered_set<int>>>dp(n,vector<unordered_set<int>>(m));
        
        dp[0][0].insert(grid[0][0]);

        int mx = 0;
        for(int i=0; i<n; i++)
            for(int j=0; j<m; j++)
                mx = (grid[i][j]|mx);


        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                for(int k=0; k<=mx; k++) {
                    int temp = grid[i][j]^k;
                    if( (j>0 && dp[i][j-1].find(temp)!=dp[i][j-1].end()) || (i>0 && dp[i-1][j].find(temp)!=dp[i-1][j].end()) ) {
                        dp[i][j].insert(k);
                    }
                }
            }
        }

        for(int k=0; k<1024; k++) {
            if(dp[n-1][m-1].find(k)!=dp[n-1][m-1].end()) return k;
        }
        return ans;
    }
};