class Solution {
public:
    vector<int> maxDepthAfterSplit(string seq) {
          stack<int> st;
          int count=0;
          vector<int> ans;

          int current_group = 0;
          unordered_map<int,int> groups, level, depth; //hashtable
          int i=0;

          for(auto chr : seq)  {
            if(chr=='(') count++;
            groups[i] = current_group;
            level[i] = count;
            depth[current_group] = max(depth[current_group],count); 

            if(chr==')') count--;
            if(count==0) {
              current_group++;
            }
            i++;
          }

          i=0;
          for(auto chr : seq)  {
            int groupID = groups[i];
            int temp = 0;
            if(depth[groupID]/2<level[i]) {
              temp=1;
            }
            ans.push_back(temp);
            i++;
          }
          return ans;
    }
};