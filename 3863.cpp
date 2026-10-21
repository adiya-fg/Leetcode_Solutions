class Solution {
public:
    int minOperations(string s) {
        if(s.size()<2) return 0;
        if(s.size()==2) {
            if(s[0]<=s[1]) return 0;
            else return -1;
        }
        string temp = s;
        string prev = s;
        sort(s.begin(),s.end());
        if(temp==s) return 0;
        if(s[0]==temp[0] || s[s.size()-1]==temp[s.size()-1]) return 1;
        else {
            sort(temp.begin(),temp.end());
            s = prev;
            string temp1 = s.substr(0,s.size()-1);
            sort(temp1.begin(),temp1.end());
            s = temp1 + s[s.size()-1];
            string temp2 = s.substr(1,s.size()-1);
            sort(temp2.begin(),temp2.end());
            s = s[0] + temp2;
            if(s==temp) return 2;
            
            s = prev;
            string temp2 = s.substr(1,s.size()-1);
            sort(temp2.begin(),temp2.end());
            s = s[0] + temp2;

            string temp1 = s.substr(0,s.size()-1);
            sort(temp1.begin(),temp1.end());
            s = temp1 + s[s.size()-1];

            if(s==temp) return 2;

            return 3;

        }
    }
};