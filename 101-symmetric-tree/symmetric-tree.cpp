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
    
    bool ans = true;

    void same(TreeNode* p, TreeNode* q)
    {
         if(p == NULL and q == NULL)
         {
            return;
         }
         else if(p == NULL)
         {
            ans = false;
            return;
         }
         else if(q == NULL)
         {
            ans = false;
            return;
         }
         else
         {
            if(p->val != q->val)
            {
                ans = false;
                return;
            }
            else
            {
                same(p->left,q->left);
                same(p->right,q->right);
                return;
            }
         }
    }

       TreeNode* invert(TreeNode* root)
   {  TreeNode* a = new TreeNode(0);
    if(root == NULL)
    {
        return NULL;
    }
    a->val = root->val;
    a->right = invert(root->left);
    a->left = invert(root->right);
    return a;
   }

    bool isSymmetric(TreeNode* root) {
        root->right = invert(root->right);
        same(root->left,root->right);
        return ans;
    }
};