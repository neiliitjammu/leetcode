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

    int dia = 0;

    int levels(TreeNode *root)
{
    int lvl = 0;
    if(root == NULL)
    {
        return lvl;
    }
    int b = levels(root->left);
    int c = levels(root->right);
    lvl = 1 + max(b,c);
    dia = max(dia,b + c);
    return lvl;
}

    int diameterOfBinaryTree(TreeNode* root) {
        levels(root);
        return dia;
    }
};