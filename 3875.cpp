class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        return true;
        //if all values are even
        int cnt= 0;
        bool temp = true;
        for(int i=0; i<nums1.size(); i++) {
            if(nums1[i]%2==1) {
                if(cnt==0){ temp=false; break; }
                cnt++;
            }
        }
        if(temp) return true;
         //if all values are odd
        cnt= 0;
        temp = true;
        for(int i=0; i<nums1.size(); i++) {
            if(nums1[i]%2==0) {
                if(cnt==0){ temp=false; break; }
            } else cnt++;
        }       
        return temp;
    }
};