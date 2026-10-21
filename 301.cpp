class Solution {
public:
    vector<string> removeInvalidParentheses(string s) {
        vector<string> ans;
        unordered_set<string> mp;
        vector<int> bracket(s.size(),0);

        int totalRemove = 0;
        int count = 0;
        int n = s.size();
        int index = 0, cur = 0;

        for(char chr : s) {
            if(chr==')') {
                if(count>0) count--;
                else totalRemove++;
                bracket[index++] = cur;
            } else {
                if(chr=='(') {
                    count++;
                    bracket[index++] = cur;
                }
                else
                    n--;
            }
            cur++;
        }
        totalRemove += count;

        vector<bool> removeIt(s.size(),false);

        //cout<<totalRemove<<" : "<<n<<endl;

        for(int i=0; i<(1<<n); i++){
            string temp = "";
            removeIt.assign(s.size(), false);
            count=0;
            for(int j=0; j<n; j++) {
                if((1<<j)&i) {
                    removeIt[bracket[j]]=true;
                    count++;
                }
            }
            if(count==totalRemove) {
                //cout<<"iishee"<<endl;
                count = 0;
                bool check=true;
                for(int j=0; j<s.size(); j++) {
                    if(!removeIt[j]) {
                        temp += s[j];
                        if(s[j]=='(') count++;
                        else {
                            if(s[j]==')') {
                                count--;
                                if(count<0) {
                                    check=false; break;
                                }
                            }
                        }
                    }
                }
                //cout<<check<<" : "<<count<<" : "<<temp<<endl;
                // check whether it is not found in the answers list.
                if(check && count==0 && mp.find(temp)==mp.end()) {
                    mp.insert(temp);
                }
            }
        }
        for(auto &val : mp) {
            ans.push_back(val);
        }
        return ans;    
    }
};

