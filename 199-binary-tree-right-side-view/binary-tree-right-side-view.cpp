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
 vector<vector<int>> ans;
   queue<pair<TreeNode*,int>> q;

   int level = 0;

   void BFS(TreeNode* root, int lvl)
   {
        if(root == NULL)
        {
            return;
        }
        q.push({root,lvl});
        while(!q.empty())
        {
            if(q.front().second == ans.size())
            {
                ans.push_back({(q.front().first)->val});
            }
            else
            {
                ans[q.front().second].push_back((q.front().first)->val);
            }
            if(q.front().first->left != NULL)
            {
                q.push({(q.front().first->left), (q.front().second + 1)});
            }
            if(q.front().first->right != NULL)
            {
                q.push({(q.front().first->right), (q.front().second + 1)});
            }
            q.pop();
        }
   }

    vector<int> rightSideView(TreeNode* root) {
        vector<int> a;
        BFS(root,0);
        for(int i = 0; i < ans.size(); i++)
        {
            a.push_back(ans[i][ans[i].size()-1]);
        }
        return a;
    }
};