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
    {
        if(root == NULL)
        {
            return NULL;
        }
        TreeNode* ro = new TreeNode(5);
        ro->val = root->val;
        ro->left = invert(root->right);
        ro->right = invert(root->left);
        return ro;
    }
    TreeNode* invertTree(TreeNode* root) {
        TreeNode* a = invert(root);
        return a;
    }
};