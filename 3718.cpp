class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        unordered_set<int> vals;
        for(auto val: nums) {
            vals.insert(val);
        }  
        int temp = k;
        while(vals.find(temp)!=vals.end()){
            temp+=k;
        }
        return  temp;
    }
};