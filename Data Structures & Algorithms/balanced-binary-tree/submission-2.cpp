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

class Solution {
public:
    bool isB=true;
    int dfs(TreeNode* root)
    {
        if(!root)
        {
            return 0;
        }
        int ld=dfs(root->right);
        int rd=dfs(root->left);
        if(abs(ld-rd)>1)
        {
             isB=false;
        }
        return max(ld,rd)+1;
    }
    bool isBalanced(TreeNode* root) {
        if(!root)
        {
            return true;
        }
        int s=dfs(root);
        return isB;
    }
};
