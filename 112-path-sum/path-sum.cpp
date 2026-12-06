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
    bool pathsum(TreeNode* root, int sum)
    {
       if(root != NULL)
       {
         if(root->val == sum and root->left == NULL and root->right == NULL)
         {
             return true;
         }
         return (pathsum(root->left,sum - root->val) || pathsum(root->right,sum - root->val));
       }
       return false;
    }

    bool hasPathSum(TreeNode* root, int targetSum) {
        return pathsum(root,targetSum);
    }
};