class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans="";
        int count = 0;
        int start, index=0;
        for(char chr: s) {
        	if(chr=='(') {
        		if(count==0) 
        			start = index;
        		count++;
        	} else {
        		count--;
        		if(count==0){
        			ans += s.substr(start+1,index-start-1);
        		}
        	}
        	index++;
        }
        return ans;
    }
};