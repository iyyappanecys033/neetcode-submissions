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
    bool isSameTree(TreeNode* p,TreeNode* q)
    {
        //if both are empty then they are same
        if(!p && !q)
        {
            return true;
        }
        //if one exixt but another not means not same 
        if(!p ||!q)
        {
            return false;
        }
        //if the values of nodes are matches they are same
        if(p->val==q->val)
        {
            return isSameTree(p->left,q->left) && isSameTree(p->right,q->right);
        }
        //they are not same return false
        return false;
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        //if the subroot is null
        if(!subRoot)
        {
            return true;
        }
        //if the root is null but the subroot is not null from prev if condition 
        if(!root)
        {
            return false;
        }
        //check with current root pos with subRoot
        if(isSameTree(root,subRoot))
        {
            return true;
        }
        //check in the left side of root 
        bool l=isSubtree(root->left,subRoot);
        //check in the right side of the root
        bool r=isSubtree(root->right,subRoot);

        return l || r;
    }
};
