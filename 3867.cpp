class Solution {
public:
    long long gcdSum(vector<int>& nums) {
        long long ans=0;
        int mx = 0;
        int n = nums.size();
        for(int i=0; i<n; i++) {
            mx = max(mx, nums[i]);
            nums[i] = __gcd(nums[i], mx);
        }
        sort(nums.begin(),nums.end());
        int l = 0, r = n-1;
        while(l<r){
            ans += __gcd(nums[l++],nums[r--]);
        }
        return ans;
    }
};