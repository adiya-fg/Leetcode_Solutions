class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
    	
    	int n = nums.size();
    	vector<int> ans(n,0);
    	unordered_map<int,int>mp;
    	int index = 0;
    	for(auto &val : nums){
    		mp[val] = index++;
    	}
    	for(auto &data: operations) {
    		index = mp[data[0]];
    		mp.erase(data[0]);
    		mp[data[1]] = index;
    	}
    	for (auto &[key,val] : mp)
    	{
    		ans[val] = key; 
    	}
    	return ans;    
    }
};