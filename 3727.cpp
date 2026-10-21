class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
    	long long ans = 0;
    	for(int i=0; i<nums.size(); i++) {
    		if(nums[i]<0) nums[i]*=-1;
    		ans += nums[i]*nums[i];
    	}
    	sort(nums.begin(),nums.end());   
    	int mid = nums.size()/2;

    	//cout<<ans<<" "<<mid<<endl;
    	for(int i=0; i<mid; i++) {
    		ans -= (2LL*nums[i]*nums[i]);
            //cout<<i<<" "<<nums[i]<<endl;
        }
    	return ans;
    }
};