class Solution {
public:
    int uniqueXorTriplets(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return 1;
        if(n==2) return 2;
        if(n==3) return 4;
        int pw=1;
        unordered_set<int> mp;
        for(int i=0; i<17; i++) {
            mp.insert(pw);
            pw*=2;
        }
        int cur = 4;
        int step=4;
        while(step<=n){
            if(mp.find(step)!=mp.end()) {
                cur*=2;
            }
            step++;
        }
        return cur;
    }
};