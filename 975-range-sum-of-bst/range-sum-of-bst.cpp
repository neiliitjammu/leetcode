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
  int sum = 0;

  void range(TreeNode* root, int low, int high)
  {
    if(root == NULL)
    {
        return;
    }
    if(root->val >= low and root->val <= high)
    {
        sum += root->val;
        range(root->left,low,high);
        range(root->right,low,high);
    } 
    else if(root->val > high)
    {
      range(root->left,low,high);
    }
    else
    {
    range(root->right,low,high);}

  }
    int rangeSumBST(TreeNode* root, int low, int high) {
        range(root,low,high);
        return sum;
    }
};