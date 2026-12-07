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
   

   TreeNode* invert(TreeNode* root)
   {  TreeNode* a = new TreeNode(0);
    if(root == NULL)
    {
        return NULL;
    }
    a->val = root->val;
    a->right = invert(root->left);
    a->left = invert(root->right);
    return a;
   }
    TreeNode* invertTree(TreeNode* root) {
        return invert(root);
    }
};