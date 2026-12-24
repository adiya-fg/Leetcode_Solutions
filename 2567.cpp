class Solution {
public:
    int minimizeSum(vector<int>& nums) {
    	//if(nums.size()<=3) return 0;
        sort(nums.begin(),nums.end());
        int op1 = (fabs)(nums[1] - nums[nums.size()-2]);
        int op2 = (fabs)(nums[2] - nums[nums.size()-1]);
        int op3 = (fabs)(nums[0] - nums[nums.size()-3]);
        return min(op1,min(op2,op3));
    }
};