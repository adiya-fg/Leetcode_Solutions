class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
  		//find     
  		int min_odd=INT_MAX; 
  		for(auto val : nums1) {
  			if(val%2==1) {
  				min_odd = min(min_odd,val);
  			}
  		}
  		//make all values even
  		bool ans = true;
  		for(auto val : nums1) {
  			if(val%2==1 && (val-min_odd)<1) {
  				ans = false; break;
  			}
  		}  		
  		if(ans) return true;
  		//make all values odd
  		ans = true;
  		for(auto val : nums1) {
  			if(val%2==0 && (val-min_odd)<1) {
  				ans = false; break;
  			}
  		}    		
  		return ans;
    }
};