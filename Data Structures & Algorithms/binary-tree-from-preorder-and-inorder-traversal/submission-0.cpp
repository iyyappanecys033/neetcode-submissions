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
     unordered_map<int,int>mp;
     int preInd=0;
     TreeNode* build(vector<int>& pre,int st,int ed)
     {
        if(st>ed)
        {
            return nullptr;
        }
         
        int rootVal=pre[preInd];
        preInd++;
        TreeNode* root=new TreeNode(rootVal);
        int rootPos=mp[rootVal];
        root->left=build(pre,st,rootPos-1);
        root->right=build(pre,rootPos+1,ed);
        return root;

     }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) 
      {
        int n=inorder.size(); 
         for(int i=0;i<n;i++)
         {
            mp[inorder[i]]=i;
         }
         return build(preorder,0,n-1);
      }
};
