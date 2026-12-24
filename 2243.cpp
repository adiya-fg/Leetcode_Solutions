class Solution {
public:
    string digitSum(string s, int k) {
                        
        while(s.size()>k){
            int i=0;
            string temp_str = "";
            while(i<s.size()) {
                string substr = s.substr(i,(int)min(k,(int)s.size()-i));
                i+=k;
                //str to sum
                int val = 0;
                for(char &chr : substr) {
                    val +=  (chr-'0');
                }
                string sum_str = "";
                if(val==0) sum_str += '0';
                while(val>0){
                    sum_str = char(val%10 + '0') + sum_str;
                    val/=10;
                }
                temp_str += sum_str;
            }
            cout<<temp_str<<endl;
            s = temp_str;
        }
        return s;
    }
};