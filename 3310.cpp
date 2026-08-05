class Solution {
public:

    vector<int> vis;    
    vector<vector<int>> adj,enter;
    vector<int> suspicious_nodes;

    void dfs(int p, int u){
        vis[u]=true;
        suspicious_nodes.push_back(u);        
        for(auto &child: adj[u]) {
            if(child==p) continue;
            if(vis[child]==false)
                dfs(u,child);
        }
    }

    vector<int> remainingMethods(int n, int k, vector<vector<int>>& invocations) {
       

        vis.resize(n,false);
        adj.resize(n,vector<int>{});
        enter.resize(n,vector<int>{});

        for(auto &child: invocations) {
            int x = child[0];
            int y = child[1];
            adj[x].push_back(y);
            enter[y].push_back(x);
        }


        dfs(-1,k);

        bool check=false;
        for(auto &child: suspicious_nodes) {
            for(auto &subchild : enter[child]) {
                if(vis[subchild]==false) {
                    check=true; break;
                }
            }
            if(check) break;
        }


        vector<int> ans;
        // remove these nodes
        if(!check) {
            for(int i=0; i<n; i++) {
                if(!vis[i])
                    ans.push_back(i);
            }
        } else {
            for(int i=0; i<n; i++) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};