class Solution {
public:

    struct FenwickTree {
        int n;
        vector<int>tree;
        FenwickTree(int sz){
            tree.assign(sz+1,0);
            n = sz;
        }
        void update(int u,int delta) {
            if (u < 1 || u > n) return;
            while(u<=n){
                tree[u] += delta;
                u += (u&-u);
            }
        }
        int sum(int u) {
            int res=0;
            while(u>0){
                res+=tree[u];
                u -= (u&-u);
            }
            return res;
        }
    };

    vector<int> busiestServers(int k, vector<int>& arrival, vector<int>& load) {

        FenwickTree bit(k+1);

        for(int i=1; i<=k; i++) {
            bit.update(i,1);
        }
        vector<int> count(k,0);
        //ending time, server id
        set <vector<int>> processing;
        // for(int i=0; i<min(n,min(3,k)); i++) {
        //     processing.insert({arrival[i] + load[i],i+1});
        //     bit.update(i+1,-1);
        //     count[i]++;
        // }

        int n  = arrival.size();
        for(int i=0; i<n; i++) {
            int index = i%k;
            //update process
            while(!processing.empty() && (*processing.begin())[0]<=arrival[i]){
                bit.update((*processing.begin())[1],1);
                processing.erase(processing.begin());
            }

            if(processing.size()==k) {
                //all are busy.
                continue;
            }

            //find available one.
            int s = index+1, f = k;
            while(s<=f){
                int mid = (s+f)>>1;
                if((bit.sum(mid)-bit.sum(index))<1)
                    s = mid + 1;
                else 
                    f = mid - 1;
            }
            // for(int j=1; j<=k; j++) {
            //     cout<<bit.sum(j)<<" ";
            // }
            //cout<<endl;
            //not found
            if(s>k) {
                s = 1;
                f = k;
                while(s<=f){
                    int mid = (s+f)>>1;
                    if(bit.sum(mid)<1)
                        s = mid + 1;
                    else 
                        f = mid - 1;
                }
                //cout<<"iishee"<<endl;
            }
            //s is ID of available server.
            processing.insert({arrival[i] + load[i],s});
            bit.update(s,-1);
            count[s-1]++;
            //cout<<i<<" : "<<s<<endl;
        }        
        int mx=0;
        for(int i=0; i<k; i++) {
            mx=max(mx,count[i]);
        }
        vector<int>ans;
        for(int i=0; i<k; i++) {
            if(count[i]==mx){
                ans.push_back(i);
            }
        }
        return ans;
    }
};