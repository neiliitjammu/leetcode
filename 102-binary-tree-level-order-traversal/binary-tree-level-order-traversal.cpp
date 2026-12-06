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

    
     int levels(TreeNode* root)
    {   int level = 0;
        if(root == NULL)
        {
            return level;
        }
        int c = levels(root->left);
        int b = levels(root->right);
        level = 1 + max(c,b);
        
        return level;
    }

    
    vector<vector<int>> ans;
   
   void order(TreeNode* root, int l)
   {    
        if(root == NULL)
        {
            return;
        }
        else
        {  if(ans.size() > l)
           {ans[l].push_back(root->val);}
           else
           {
            ans.push_back({root->val});
           }
           order(root->left, l + 1);
           order(root->right, l + 1);
           return;
        }
   }

    vector<vector<int>> levelOrder(TreeNode* root) {
      
        order(root,0);
        return ans;
    }
};