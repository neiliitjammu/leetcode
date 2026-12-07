/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    vector<TreeNode*> ans;

    void search(TreeNode* a, TreeNode* b, TreeNode* p, TreeNode* q)
    {
        if(a == NULL and b == NULL)
        {
            return;
        }
        else if(a == NULL)
        {
            return;
        }
        else if(b == NULL)
        {
            return;
        }
        else
        {
            if(a->val == b->val)
            {
                ans.push_back(a);
                if(a->val > p->val and b->val > q->val) 
                {
                    search(a->left,b->left,p,q);
                }
                else if(a->val < p->val and b->val > q->val) 
                {
                    search(a->right,b->left,p,q);
                }
                else if(a->val > p->val and b->val < q->val) 
                {
                    search(a->left,b->right,p,q);
                }
                else if(a->val < p->val and b->val < q->val) 
                {
                    search(a->right,b->right,p,q);
                }
                else
                {
                    return;
                }
            }
            else
            {
                return;
            }
        }
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        search(root,root,p,q);
        return ans[ans.size() - 1];
    }
};