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

    bool isSymmetric(TreeNode* root) {
        root->right = invert(root->right);
        check(root->left,root->right);
       
        if(a == 0)
        {
            return true;
        }
        return false;
    }
};