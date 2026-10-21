class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        vector<int> ans;
        int index  = 0;
        for(auto &val : nums) {
            if(val == target)
                ans.push_back(index);
            index++;
        }
        return ans;
    }
};