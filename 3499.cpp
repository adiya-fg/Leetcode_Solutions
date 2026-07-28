class Solution {
public:
    int maxActiveSectionsAfterTrade(string s) {
        int total_ones = 0;
        char prev = 'a';
        int count=0;
        vector<pair<int,int>> temp;
        
        s = '1' + s + '1';
        //cout<<s<<endl;

        for(char str : s) {
            if(str=='1') {
                if(prev!=str) {
                    temp.push_back(make_pair(count,0));
                    count=1;
                } else count++;
                total_ones++;
            } else {
                if(prev!=str) {
                    temp.push_back(make_pair(count,1));
                    count=1;
                } else count++;
            }
            prev=str;
        }
        if(count>0) {
            temp.push_back(make_pair(count,1));         
        }

        total_ones -= 2;
        if(temp.size()<5) return total_ones;
        int mx =  0;
        for(int i=4; i<temp.size(); i++) {
            if(temp[i].second==1) {
                mx = max(mx, total_ones + temp[i-1].first + temp[i-3].first);
            }
        }
        return mx;
    }
};