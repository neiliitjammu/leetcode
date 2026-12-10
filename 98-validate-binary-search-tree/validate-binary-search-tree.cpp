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
    vector<int> ans;

    void morris(TreeNode* root)
    {
        TreeNode* curr = root;
        TreeNode* pre = root->left;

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
                pre->right = NULL;
                ans.push_back(curr->val);
                curr = curr->right;
               }
            }
            else
            {
                ans.push_back(curr->val);
                curr = curr->right;
            }
        }
    }

    bool isValidBST(TreeNode* root) {
        morris(root);
        for(int i = 0; i < ans.size() - 1; i++)
        {
            if(ans[i+1] <= ans[i])
            {
                return false;
            }
        }
        return true;
    }
};