class Solution {
public:
    bool isValid(string s) {

        set<char> chars = {'{', '[', '('};
        //vector<vector<char>> dict(3,vector<char>(2,{'(',')'}, {'{','}'}, {'[',']'}));
        vector<vector<char>> dict = {
            {'(', ')'},
            {'{', '}'},
            {'[', ']'}
        };
        stack<char> st;

        for(auto &chr: s) {
            if(chars.count(chr)) {
                st.push(chr);
            } else {
                // when it is collecting bracket.
                // find it correct precedors 
                bool found = false;
                for(auto &temp : dict) {
                    if(temp[1]==chr && !st.empty() && st.top()==temp[0]) {
                        st.pop();
                        found = true;
                        break;
                    }
                }
                if(!found) return false;
            }
        }
        return (st.empty());      
    }
};