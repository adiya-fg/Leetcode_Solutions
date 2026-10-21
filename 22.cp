class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        ///n is less 9
        n *= 2;
        for(int i=0; i<(1<<n); i++) {
            //o is opening bracket
            //1 is closing bracket.
            int count = 0;
            bool check = true;
            string str = "";
            for(int j=0; j<n; j++) {
                if((1<<j)&i) {
                    count--;
                    str += ")";
                } else {
                    count++;
                    str += "(";
                }
                if(count<0) {
                    check=false; break;
                }
            }
            if(check && count==0) ans.push_back(str);
        }
        return ans;
    }
};