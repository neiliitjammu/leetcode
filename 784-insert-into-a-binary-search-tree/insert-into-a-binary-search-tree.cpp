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
    TreeNode* insert(TreeNode* root, int val)
    {  TreeNode* ans = root;
       while(((root->val > val) and (root->left != NULL)) or ((root->val < val) and (root->right != NULL)))
       {
        if(root->val > val)
        {
            root = root->left;
        }
        else
        {
            root = root->right;
        }
       }
       if(root->val > val)
       {
        root->left = new TreeNode(val);
        return ans;
       }
       else
       {
        root->right = new TreeNode(val);
        return ans;
       }
    }

    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(root == NULL)
        {
            return new TreeNode(val);
        }
        return insert(root, val);
    }
};