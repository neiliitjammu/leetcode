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
TreeNode* invert(TreeNode* root)
    {
        if(root == NULL)
        {
            return NULL;
        }
        TreeNode* ro = new TreeNode(5);
        ro->val = root->val;
        ro->left = invert(root->right);
        ro->right = invert(root->left);
        return ro;
    }

    bool ans = true;

    void check(TreeNode* p, TreeNode* q)
    {
       if(p == NULL and q != NULL)
       {
        ans = false;
        return;
       }
       else if(p != NULL and q == NULL)
       {
        ans = false;
        return;
       }
       else if(p == NULL and q == NULL)
       {
        return;
       }
       if(q->val != p->val)
       {
        ans = false;
        return;
       }
       check(p->left,q->left);
       check(p->right,q->right);
       
    }

    bool isSymmetric(TreeNode* root) {
        root->left = invert(root->left);
        check(root->left,root->right);
        return ans;
    }
};