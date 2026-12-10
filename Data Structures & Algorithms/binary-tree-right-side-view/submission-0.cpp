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
public:;
    vector<int>vec;
    vector<int> rightSideView(TreeNode* root) {
        
        if(!root)
        {
            return vec;
        }
        queue<TreeNode*>q;
        q.push(root);
        int v;
        while(!q.empty())
        {
            int n=q.size();
            int v=0;
            for(int i=0;i<n;i++)
            {
            TreeNode* curr=q.front();
            q.pop();
            if(i==n-1)
            {
                vec.push_back(curr->val);
            }
           if(curr->left)
           {
            q.push(curr->left);
            v=curr->left->val;
           }

           if(curr->right)
           {
            q.push(curr->right);
            v=curr->right->val;
           }
            
           }

        }
        return vec;
     }
};
