class Solution {
public:
    struct Query{
        int id, val;
    };

    vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& qt) {
        
        vector<int> ans(qt.size(),0);
        auto cmp = [&](vector<int>&a, vector<int>&b) {
            if(b[1]!=a[1]) {
                return (b[1]>a[1]);
            } else {
                return true;
            }
        };

        sort(logs.begin(),logs.end(),cmp);

        map<int,int> mp;
        int start = 0;
        int cur = 0;
        int total = 0;

        vector<Query> queries(qt.size());

        for(int i=0; i<qt.size(); i++) {
            queries[i].id = i;
            queries[i].val = qt[i];
        }

        auto cmpQuery = [&](Query&a, Query&b) {
            return (a.val<=b.val);
        };

        sort(queries.begin(),queries.end(),cmpQuery);

        for(auto &data : queries) {

            int l = data.val-x;
            int r = data.val;
            int target = l;
            //find lower bound for l

            int s = 0, f = logs.size()-1;
            while(s<=f){
                int mid = (s+f)>>1;
                if(logs[mid][1]<target)
                    s=mid+1;
                else 
                    f=mid-1;
            }
            l=s;
            target = data.val;
            s = 0;
            f = logs.size()-1;
            //cout<<target<<endl;
            while(s<=f){
                int mid = (s+f)>>1;
                if(target<logs[mid][1]) {
                    f=mid-1;
                    //cout<<"iishee"<<endl;
                }
                else 
                    s=mid+1;
            }
            r = f;
            //{l,r}
            //cout<<l<<" "<<r<<endl;
            if(r<l) {
                ans[data.id] = n;
            } else {
                while(start<l){
                    mp[logs[start][0]]--;
                    if(mp[logs[start][0]]==0) {
                        total--;
                    }
                    start++;
                }
                while(cur<=r){
                    mp[logs[cur][0]]++;
                    if(mp[logs[cur][0]]==1) {
                        total++;
                    }
                    cur++;
                }
                ans[data.id] = n-total;
            }

        }


        return ans;

    }
};