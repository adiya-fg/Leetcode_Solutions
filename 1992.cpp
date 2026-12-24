#define N 1001
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;

        int n = land.size();
        int m = land[0].size();

        vector<vector<bool>>vis(n,vector<bool>(m,false));

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(!vis[i][j] && land[i][j]==1) {
                    vector<int> temp;
                    temp.push_back(i);
                    temp.push_back(j);
                    queue<int>Q;
                    Q.push(i*N+j);
                    vis[i][j]=true;
                    int lastX = 0;
                    int lastY = 0;
                    while(!Q.empty()){
                        int frontVal = Q.front(); Q.pop();
                        int x = frontVal/N;
                        int y = frontVal%N;
                        lastX = max(lastX,x);
                        lastY = max(lastY,y);
                        vis[x][y]=true;
                        if(x+1<n && vis[x+1][y]==false && land[x+1][y]==1) {
                            Q.push((x+1)*N + y);
                            vis[x+1][y]=true;
                        }
                        if(y+1<m && vis[x][y+1]==false && land[x][y+1]==1) {
                            Q.push(x*N + y+1);
                            vis[x][y+1]=true;
                        }
                    }
                    temp.push_back(lastX);
                    temp.push_back(lastY);
                    ans.push_back(temp);
                }
            }
        }
        return ans;    
    }
};

