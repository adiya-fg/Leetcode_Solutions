class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int ans=1;
        int state = -1;
        int count = 0;
        
        for(int i=0; i<nums.size(); i++) {
            if(i==0 || nums[i-1]==nums[i]) {
                state = -1;
                count = 0;
                continue;
            }
            if(nums[i-1]<nums[i]) {
                if(state==1) {
                    count++;
                } else {
                    count=2;
                    state = 1;
                }
            } else {
                if(state==0) {
                    count++;
                } else {
                    count=2;
                    state = 0;
                }
            }
            ans=max(ans,count);
        }     
        return ans; 
    } 
};