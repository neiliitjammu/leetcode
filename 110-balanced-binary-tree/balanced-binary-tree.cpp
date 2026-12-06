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
        level = 1 + max(levels(root->left),levels(root->right));
        return level;
    }

    void balance(TreeNode* root)
    {
        if(root == NULL)
        {
            return;
        }
        if(abs(levels(root->left) - levels(root->right)) > 1)
        {
           a++;
        }
        else
        {
            balance(root->left);
            balance(root->right);
        }
        return;

    }

    bool isBalanced(TreeNode* root) {
        balance(root);
        if(a == 0)
        {
            return true;
        }
        return false;
    }
};