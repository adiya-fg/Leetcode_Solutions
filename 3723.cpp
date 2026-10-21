class Solution {
public:
    char temp;
    string maxSumOfSquares(int num, int sum) {
        int total=0;
        for(int i=0; i<num; i++) {
            total+=9;
        }
        if(total<sum) return "";
        total -= sum;
        string str = "";
        for(int i=num-1; i>=0; i--) {
            int diff = 9;
            if(total>=diff) {
                str += "0";
                total-=diff;
            } else {
                temp = ((9-total) + '0');
                str += temp;
                total = 0;
            }
        }        
        reverse(str.begin(),str.end());
        return str;
    }
};