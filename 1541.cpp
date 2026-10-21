class Solution {
public:
    int minInsertions(string s) {
        int ans = 0;
        int n = s.size();
        int count = 0;

        for(int i=0; i<n; i++) {
        	if(s[i]=='(') count++;
        	else {
        		// the case of )).
        		if(i+1<n && s[i+1]==')') {
        			if(count>0) count--;
        			else ans++;
                    i++;
        		} else {
        			if(count>0) { ans++; count--; }
        			else {
        				ans += 2; //(,)
        			}
        		}
        	}
        }
        ans += 2*count;
        return ans;
    }
};