class Solution {
public:
    int minDeletion(string s, int k) {
        
        std::vector<int> v(26,0);
        for (auto chr : s){
            v[chr-'a']++;
        }
        int ans=0;
        sort(v.begin(),v.end());
        for(int i=(25-k); i>=0; i--) {
            ans += v[i];
        }
        return ans;
    }
};

// python code

class Solution:
    def minDeletion(self, s: str, k: int) -> int:
        v = [0] * 26

        for chr in s:
            v[ord(chr) - ord('a')] += 1

        ans = 0
        v.sort()

        for i in range(25 - k, -1, -1):
            ans += v[i]

        return ans