class Solution {
public:
    int minimumPushes(string word) {
        int mp[26];
        memset(mp,-1,sizeof(mp));
        int ans=0;
        int used = 8;
        int cur = 1;

        int total[26];
        memset(total,0,sizeof(total));
        for(char chr: word) {
            total[chr-'a']++;
        }

        sort(word.begin(),word.end(),[&](char x, char y){
            return (total[x-'a']>total[y-'a']);
        });

        for(char chr: word) {
            if(mp[chr-'a']!=-1) {
                ans += mp[chr-'a'];
            }   else {
                ans += cur;
                mp[chr-'a'] = cur;
                used--;
                if(used==0) {
                    cur++;
                    used=8;
                }
            }
        }
        return ans;
    }
};

//my old code
#define mp make_pair

class Solution {
public:
    int minimumPushes(string word) {
        
        int res = 0;

        // it is for store 
        set<pair<int,int>> st; 

        for(int i=2; i<=9; i++) {
            st.insert(mp(1,i));
        }

        //it is for count all letters how many times exists in a string. 
        vector<int> count(26,0);

        for(char &chr : word) {
            count[chr-'a']++;
        }

        sort(count.begin(),count.end());

        for(int i=25; i>=0; i--) {
            int val = count[i];
            if(!val) continue;
            
            int pos = (*st.begin()).first;
            int num = (*st.begin()).second;

            res += pos*val;
            st.erase(st.begin());
            st.insert(mp(pos+1,num));
        }
        
        return res;
    }
};