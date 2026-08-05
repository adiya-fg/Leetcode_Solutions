class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        unordered_map<int,bool> mp;
        int mn = nums[0];
        int mx = nums[0];
        for(auto &val : nums) {
            mp[val]=true;
            mx=max(mx,val);
            mn=min(mn,val);
        }
        vector<int> res;
        for(int i=mn; i<=mx; i++) {
            if(mp.find(i)==mp.end()) {
                res.push_back(i);
            }
        }
        return res;
    }
};