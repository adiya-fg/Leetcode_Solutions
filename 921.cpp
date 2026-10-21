class Solution {
public:
    int minAddToMakeValid(string s) {
        int count = 0;
        int ans = 0;
        for(char chr : s) {
            if(chr=='(') count++;
            else {
                if(count>0) count--;
                else {
                    ans++;
                }
            }
        }
        ans += count;
        return ans;
    }
};