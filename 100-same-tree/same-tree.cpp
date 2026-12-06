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
    int a = 0;
     void check(TreeNode* p, TreeNode* q)
     {
        if(p != NULL and q != NULL)
        {if(p->val != q->val)
        {
            a++;
        }
        check(p->left,q->left);
        check(p->right,q->right);}
        else if(p == NULL and q == NULL)
        {
           return;
        }
        else
        {
            a++;
            return;
        }
     }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        check(p,q);
        if(a == 0)
        {
            return true;
        }
        return false;
    }
};