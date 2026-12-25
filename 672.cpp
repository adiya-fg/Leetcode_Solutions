class Solution {
public:

    vector<vector<int>> temp;

    void dfs(vector<int> cur,int n){
        if(cur.size()>0)
            temp.push_back(cur);

        if(cur.size()>=n) {
            return ;
        }

        for(int i=1; i<=4; i++) {
            bool check = true;
            for(int j=0; j<cur.size(); j++) {
                if(cur[j]==i) {
                    check=false; break;
                }
            }
            if(check) {
                //cout<<"here"<<endl;
                vector<int> target = cur;
                target.push_back(i);
                dfs(target,n);
            }
        }
    }

    int flipLights(int n, int presses) {

        if(presses<1) return 1;
        
        int ans=0;

        dfs(vector<int>{},min(presses,4));
        unordered_set<string> sets;

        for(auto &data : temp) {
            vector<int> bits(n,1), outcome(n,1);
            for(auto &cur : data) {
                //cout<<cur<<" ";
                //
                if(cur==1) {
                    for(int i=0; i<n; i++) {
                        outcome[i] = outcome[i]^1;
                    }    
                }
                if(cur==2) {
                    for(int i=0; i<n; i+=2) {
                        outcome[i] = outcome[i]^1;
                    }    
                }
                if(cur==3) {
                    for(int i=1; i<n; i+=2) {
                        outcome[i] = outcome[i]^1;
                    }    
                }
                if(cur==4) {
                    for(int i=0; 3*i<n; i++) {
                        outcome[i] = outcome[i]^1;
                    }    
                }
            }
            string new_str = "";
            for(int i=0; i<n; i++) {
                new_str += ((outcome[i]==1) ? "1" : "0");
            }   
            if(sets.find(new_str)==sets.end()) {
                sets.insert(new_str);
            }
            //cout<<endl;
        }
        return  sets.size();
    }
};