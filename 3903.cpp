class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> min_val(n,0);
        vector<int> max_val(n,0);

        min_val[n-1]=nums[n-1];
        for(int i=n-2; i>=0; i--) {
            min_val[i]=min(nums[i],min_val[i+1]);
        }
        for(int i=0; i<n; i++) {
            max_val[i]=( (i==0) ? nums[i] : max(nums[i],max_val[i-1]) );
            int diff = max_val[i]-min_val[i];
            if(diff<=k) return i;
        }
        return -1;
    }
};