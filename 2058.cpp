class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        int index_first = -1;
        int last_index = -1;
        int mn_val=INT_MAX;
        int idx=1;
        ListNode* prev = nullptr;
        ListNode* cur = head;
        while(cur!=nullptr){
            //it is special point
            if(prev!=nullptr && cur->next!=nullptr && ((prev->val>cur->val && cur->next->val>cur->val) || (prev->val<cur->val && cur->next->val<cur->val)) ) {
                if(index_first==-1) index_first=idx;
                if(last_index!=-1) {
                    //update 
                    mn_val = min(mn_val,idx-last_index);
                }
                last_index = idx;        
            }
            prev = cur;
            cur = cur -> next;
            idx++;
        }
        vector<int> ans;
        ans.push_back((mn_val==INT_MAX) ? -1  : mn_val);
        ans.push_back((index_first==-1 || last_index==-1 || mn_val==INT_MAX) ? -1 : last_index-index_first);
        
        return ans;
    }
};