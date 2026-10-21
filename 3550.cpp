class Solution {
public:
    int smallestIndex(vector<int>& nums) {
        for(int i=0; i<nums.size(); i++) {
            int indexSum = 0;
            int val = nums[i];
            while(val){
                indexSum += val%10;
                val/=10;
            }
            if(indexSum==i) return i;
        }
        return -1;
    }
};