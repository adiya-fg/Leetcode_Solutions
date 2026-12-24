class Solution {
public:

    int shortestPath(int n, vector<vector<int>>& edges, string labels, int k) {
        
        vector<vector<pair<int,int>>>adj;

        adj.assign(n,vector<pair<int,int>>());

        //create connection matrix.
        for(auto conn: edges) {
            int x = conn[0];
            int y = conn[1];
            int w = conn[2];            
            adj[x].push_back(make_pair(y,w));
        }

        //
        using Data = tuple<int, int, int>; //distance, node, consecutive run length.

        priority_queue<Data, vector<Data>, greater<Data>> pq;
        vector<vector<int>> dist(n,vector<int>(k+1,INT_MAX));

        dist[0][1] = 0;
        pq.push({0, 0, 1});

        while(!pq.empty()) {
            auto [w,u,run] = pq.top();
            pq.pop();
            if(u==n-1) return w;
            for(auto [v,edgeW] : adj[u]) {
                int newRun = (labels[u] == labels[v]) ? run + 1 : 1;
                if(newRun>k) continue;
                if(dist[v][newRun] > w + edgeW) {
                    dist[v][newRun] = w + edgeW;
                    pq.push({w+edgeW, v, newRun});   
                }
            }

        }

        return -1;
    }
};




