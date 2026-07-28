class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int ans=0;
        sort(nums.begin(),nums.end());
        ans = nums[n-1]*nums[n-2]*nums[n-3];
        ans=max(ans,nums[1]*nums[2]*nums[0]);
        return ans;      
    }
};