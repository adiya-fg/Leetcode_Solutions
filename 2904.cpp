class Solution {
public:
    string shortestBeautifulSubstring(string s, int k) {
        string ans = "";
        int len = INT_MAX;
        int n = s.size();

        auto countOne = [&](string substr) {
            int total = 0;
            for(char chr : substr) {
                if(chr=='1') total++;
            }
            return total;
        };

        for(int i=0; i<n; i++) {
            for(int j=1; j<=n-i; j++) {
                string substr = s.substr(i,j);
                int totalOnes = countOne(substr);
                if(totalOnes == k) {
                    if(len>substr.size()) {
                        len = substr.size();
                        ans = substr;
                    } else {
                        if(len==substr.size() && substr<ans) {
                            ans = substr;
                        }
                    }
                }
            }
        }

        return ans;
    }
};