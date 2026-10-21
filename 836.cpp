class Solution {
public:
    bool isRectangleOverlap(vector<int>& rec1, vector<int>& rec2) {
        //up
        if(rec1[3]<=rec2[1])
            return false;
        //down
        if(rec1[1]>=rec2[3])
            return false;
        //right
        if(rec1[2]<=rec2[0])
            return false;
        //down
        if(rec1[0]>=rec2[2])
            return false;                    
        return true;
    }
};