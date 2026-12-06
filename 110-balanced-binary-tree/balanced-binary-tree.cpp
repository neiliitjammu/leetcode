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
   int a = 0;
    int levels(TreeNode* root)
    {   int level = 0;
        if(root == NULL)
        {
            return level;
        }
        int c = levels(root->left);
        int b = levels(root->right);
        level = 1 + max(c,b);
        if(abs(c - b) > 1)
        {
            a++;
        }
        return level;
    }

  

    bool isBalanced(TreeNode* root) {
        levels(root);
        if(a > 0)
        {
            return false;
        }
        return true;
    }
};