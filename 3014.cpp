class Solution {
public:
    int minimumPushes(string word) {
        int mp[26];
        memset(mp,-1,sizeof(mp));
        int ans=0;
        int used = 8;
        int cur = 1;
        for(char chr: word) {
            if(mp[chr-'a']!=-1) {
                ans += mp[chr-'a'];
            }   else {
                ans += cur;
                used--;
                if(used==0) {
                    cur++;
                    used=8;
                }
            }
        }
        return ans;
    }
};