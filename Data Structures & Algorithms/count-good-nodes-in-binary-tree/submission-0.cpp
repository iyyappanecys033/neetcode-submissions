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
    int countNode(TreeNode* root,int maxi)
    {
        if(!root)
        {
            return 0;
        }
        int c=0;
        if(root->val>=maxi)
        {
            c++;
            maxi=root->val;
        }
   
   return c+countNode(root->left,maxi)+countNode(root->right,maxi);

    }
    int goodNodes(TreeNode* root) {
        if(!root)
        {
            return 0;
        }
      return countNode(root,root->val);
    }
};
