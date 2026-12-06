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

 

    TreeNode* invert(TreeNode* head)
{   TreeNode* a = new TreeNode;
    if(head != nullptr)
    {  a->val = head->val;
    a->right = invert(head->left);
    a->left = invert(head->right);
    return a;
    }
    return nullptr;
    
}

    TreeNode* invertTree(TreeNode* root) {
        return invert(root);
    }
};