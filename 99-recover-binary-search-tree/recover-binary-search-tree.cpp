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
    vector<int> i;
    vector<int> ans;
    vector<TreeNode*> c;
    

    void inorder(TreeNode* root)
    {
        TreeNode* curr = root;
        TreeNode* pre = root;
        while(curr != NULL)
        {
            if(curr->left != NULL)
            {
                pre = curr->left;
                while(pre->right != NULL and pre->right != curr)
                {
                    pre = pre->right;
                }
                if(pre->right == NULL)
                {
                   pre->right = curr;
                   curr = curr->left;
                }
                else
                {
                    i.push_back(curr->val);
                    pre->right = NULL;
                    curr = curr->right;
                }
            }
            else
            {
                i.push_back(curr->val);
                curr = curr->right;
            }
        }
    }
    
    void search(TreeNode* root,int val)
    {
       if(root == NULL)
       {
        return;
       }
       if(root->val == val)
       {
         c.push_back(root);
         return;
       }
       if(ans[0] < root->val and ans[1] < root->val)
       {
            search(root->left,val);
       }
       else if(ans[0] > root->val and ans[1] > root->val)
       {
       search(root->right,val);}
       else
       {
        search(root->left,val);
        search(root->right,val);
       }
    }
    
    void recoverTree(TreeNode* root) {
        inorder(root);
        vector<int> j = i;
        sort(i.begin(),i.end());
        for(int k = 0; k < i.size(); k++)
        {
            if(i[k] != j[k])
            {
               ans.push_back(j[k]);
            }
        }
        search(root,ans[0]);
        search(root,ans[1]);

        swap(c[0]->val,c[1]->val);
    }
};