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

bool flag = true;
    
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
    if(abs(b - c) > 1)
    {
        flag = false;
    }
    return lvl;
}
     
    bool isBalanced(TreeNode* root) {
        levels(root);
        return flag;
    }
};