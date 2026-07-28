class Solution {
public:
    string smallestPalindrome(string s) {
        string ans="";
        int count[26];
        memset(count,0,sizeof(count));
        for(char chr : s) {
            count[chr-'a']++;
        }
        for(int i=0; i<26; i++) {
            int temp = count[i]/2;
            while(temp--){
                ans += (i + 'a');
            }
        }
        for(int i=0; i<26; i++) {
            int temp = count[i]%2;
            while(temp--){
                ans += (i + 'a');
            }
        }
        for(int i=25; i>=0; i--) {
            int temp = count[i]/2;
            while(temp--){
                ans += (i + 'a');
            }
        }
        return ans;
    }
};