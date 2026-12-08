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
    TreeNode* trim(TreeNode* root, int low, int high)
    {   if(root == NULL)
    {
        return NULL;
    }
        if(root->val < low)
        {
            return trim(root->right,low,high);
        }
        else if(root->val > high)
        {
            return trim(root->left,low,high);
        }
        else
        {
           if(root->left != NULL)
           {
            if(root->left->val < low)
            {
                root->left = trim(root->left->right,low,high);
            }
            else
            {
                root->left = trim(root->left,low,high);
            }
           }
           if(root->right != NULL)
           {
            if(root->right->val > high)
            {
                root->right = trim(root->right->left,low,high);
            }
            else
            {
                root->right = trim(root->right,low,high);
            }
           }
        }
        return root;
    }

    TreeNode* trimBST(TreeNode* root, int low, int high) {
        return trim(root,low,high);
    }
};