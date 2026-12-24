class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        if(t.size()<s.size()) return false;

        if(s.size()==1) return true;

        int n = s.size();
        std::vector<int> lastIndex(t.size()+1,-1), previousIndex(t.size()+1,-1);

        int cur = t.size()-1;

        for(int i=n-1; i>=0; i--) {
            while(cur>=0 && t[cur]!=s[i]) {
                cur--;
            }
            lastIndex[i] = cur--;
        } 

        cur = 0;
        for(int i=0; i<n; i++) {
            while(cur<t.size() && t[cur]!=s[i]) {
                cur++;
            } 
            previousIndex[i] = cur++;
        }
        if(lastIndex[1]>0 || previousIndex[n-2]<t.size()-1) return true;
        for(int i=1; i<n-1; i++) {
            if(previousIndex[i-1] < lastIndex[i+1]) {
                cout<<"here"<<endl;
                return true;
            }
        }
        return false;
    }
};