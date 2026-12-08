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
    TreeNode* a = new TreeNode(5);

    void search(TreeNode* root, int val)
    {
        if(root == NULL)
        {
            return;
        }
        if(root->left == NULL and root->right == NULL)
        {
            if(val > root->val)
            {
                root->right = a;
            }
            else if(val < root->val)
            {
                root->left = a;
            }
        }
        else 
        {
            if(root->val > val)
            {
                if(root->left == NULL)
                {
                    root->left = a;
                }
                else
                {
                    search(root->left,val);
                }
            }
            else if(root->val < val)
            {
                if(root->right == NULL)
                {
                    root->right = a;
                }
                else
                {
                    search(root->right,val);
                }
            }
        }
    }

    TreeNode* insertIntoBST(TreeNode* root, int val) {
        
        a->val = val;
        if(root == NULL)
        {
            return a;
        }
        search(root,val);
        return root;
    }
};