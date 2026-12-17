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
    bool ans = true;
    
    int level(TreeNode* root)
    {
        if(root == NULL)
        {
            return 0;
        }
        int a = level(root->left);
        int b = level(root->right);
        if(abs(a - b) > 1)
        {
            ans = false;
        }
        return 1 + max(a,b);
    }

    bool isBalanced(TreeNode* root) {
        level(root);
        return ans;
    }
};