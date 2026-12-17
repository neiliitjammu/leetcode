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
    bool ans = false;

    void check(TreeNode* root, int sum)
    {
       if(root == NULL)
       {
        return;
       }
       if(root->val == sum)
       {
        if(root->left == NULL and root->right == NULL)
        {
            ans = true;
            return;
        }
       } 
       check(root->left, sum - root->val);
       check(root->right, sum - root->val);
    }

    bool hasPathSum(TreeNode* root, int k) {
        check(root,k);
        return ans;
    }
};