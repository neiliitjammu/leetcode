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
    bool flag = false;

    void Sum(TreeNode* root, int sum)
    {
        if(root == NULL)
        {
            return;
        }
        if(sum == root->val)
        {
            if(root->left == NULL and root->right == NULL)
            {
                flag = true;
            }
        }
        Sum(root->left, (sum - (root->val)));
        Sum(root->right, (sum - (root->val)));
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        Sum(root,targetSum);
        return flag;
    }
};