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
   void traverse(TreeNode* root, map<TreeNode*,pair<int,int>> &m, int idx, int lvl)
   {
     if(root == NULL)
     {
        return;
     }
     m[root] = {idx,lvl};
     traverse(root->left, m, idx - 1, lvl + 1);
     traverse(root->right, m, idx + 1, lvl + 1);
   }

    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<TreeNode*,pair<int,int>> m;
        traverse(root, m, 0, 0);
        vector<vector<int>> ans;
        for(pair<TreeNode*,pair<int,int>> x: m)
        {
            ans.push_back({x.second.first,x.second.second,x.first->val});
        }
        sort(ans.begin(),ans.end());
        vector<vector<int>> sol;
        int i = 0;
        int j = INT_MIN;
        vector<int> k;
        while(i < ans.size())
        {   k.clear();
        j = ans[i][0];
            while(i < (ans.size()) and (ans[i][0] == j))
            {
                   
                   k.push_back(ans[i][2]);
                   i++;
            }
           sol.push_back(k);
        }
        return sol;
    }
};