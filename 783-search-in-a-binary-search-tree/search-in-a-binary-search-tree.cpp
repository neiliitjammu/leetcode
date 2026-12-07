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
    TreeNode* a = NULL;

    void search(TreeNode* root, int valu)
    {
        if(root == NULL)
        {
            return;
        }
        if(root->val == valu)
        {
          a = root;
        }
        else if(root->val > valu)
        {
            search(root->left,valu);
        }
        else
        {
            search(root->right,valu);
        }
    }

    TreeNode* searchBST(TreeNode* root, int val) {
        search(root,val);
        return a;
    }
};