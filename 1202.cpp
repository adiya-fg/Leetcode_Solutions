#define N 100001

class Solution {
public:

    int groupID=0;
    vector<char> groups[N];
    int groupCount[N];
    string str;
    int vis[N];
    vector<vector<int>>adj;

    void dfs(int u) {
        vis[u]=groupID;
        groups[groupID].push_back(str[u]);
        for(auto node: adj[u]) {
            if(vis[node]==-1)
                dfs(node);
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        str = s;
        int n = s.size();
        adj.assign(n+1,vector<int>{});
        for(auto val : pairs) {
            int x = val[0];
            int y = val[1];
            adj[x].push_back(y);
            adj[y].push_back(x);
        }
        memset(vis,-1,sizeof(vis));
        for(int i=0; i<n; i++) {
            if(adj[i].size()==0) continue;
            if(vis[i]==-1) {
                dfs(i);
                sort(groups[groupID].begin(),groups[groupID].end());
                groupID++;
            }
        }
        
        // cout<<groupID<<endl;
        // cout<<groups[0].size()<<endl;

        for(int i=0; i<n; i++) {
            if(adj[i].size()==0) continue;
            s[i] = groups[vis[i]][groupCount[vis[i]]]; 
            groupCount[vis[i]]++;
        }        
        return s;
    }
};