class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>> mp;

        for (auto val : mappings)
        {
            mp[val[0]].insert(val[1]);
        }

        int n = sub.size();
        for(int i=0; i<=s.size()-n; i++) {
            bool check = true;
            for(int j=0; j<n; j++) {
                if(s[i+j]!=sub[j]) {
                    // found
                    if(mp[sub[j]].find(s[i+j])!=mp[sub[j]].end()) {
                        continue;
                    } else {
                        check = false; break;
                    }
                }
            }
            if(check) return true;
        }
        return false;
    }
};