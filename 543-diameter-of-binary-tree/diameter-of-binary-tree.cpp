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

    int Max(TreeNode* root)
    {
        int maxx = INT_MIN;
        if(root == NULL)
        {
            return maxx;
        }
        maxx = max(levels(root->left) + levels(root->right) + 1, max(Max(root->left),Max(root->right)));
        return maxx;
    }

    int diameterOfBinaryTree(TreeNode* root) {
        return (Max(root) - 1);
    }
};