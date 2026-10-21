/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
#define N 1001

class Solution {
public:
    map<TreeNode*,int>count, sum;

    int dfs(TreeNode* u) {
        if(u==nullptr) return 0;
        int res = 0;
        sum[u] = u->val;
        count[u]=1;
        if(u->left!=nullptr) {
            res += dfs(u->left);
            sum[u] += sum[u->left];
            count[u] += count[u->left];
        }
       if(u->right!=nullptr) {
            res += dfs(u->right);
            sum[u] += sum[u->right];
            count[u] += count[u->right];
        }
        return res+(u->val==(int)(sum[u]/count[u]));
    }

    int averageOfSubtree(TreeNode* root) {
       return dfs(root); 
    }
};