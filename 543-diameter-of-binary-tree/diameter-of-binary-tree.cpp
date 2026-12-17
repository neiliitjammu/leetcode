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
   int maxpath = 0;
    int level(TreeNode* root)
    {
        if(root == NULL)
        {
            return 0;
        }
        int a = level(root->left);
        int b = level(root->right);
        maxpath = max(maxpath, a + b);
        return 1 + max(a,b);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        level(root);
        return maxpath;
    }
};