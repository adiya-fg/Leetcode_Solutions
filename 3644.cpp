class Solution {
public:
    int sortPermutation(vector<int>& data) {
        
        int n = data.size();
        int ans = INT_MAX;
        
        for(int i=n-1; i>=0; i--) {
        	if(data[i]!=i){
        		ans = (data[i]&ans);
        	}
        }
        return ((INT_MAX==ans) ? 0 : ans);
    }
};