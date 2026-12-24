class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int ans=0;
        for(auto &val : arr1) {
            bool ok = true;
            for(auto &val1 : arr2) {
                if((fabs)(val1-val)<=d) {
                    ok = false;
                    break;
                }
            }
            ans += ok;
        }
        return ans;
    }
};