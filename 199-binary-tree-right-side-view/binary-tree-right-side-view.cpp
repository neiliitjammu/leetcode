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

    queue<pair<TreeNode*,int>> q;
vector<vector<int>> ans;

    void BFS(TreeNode* root)
{   if(root == NULL)
{
    return;
}
    q.push({root,0});
    while(!q.empty())
    {
        if(ans.size() <= ((q.front()).second))
        {
            ans.push_back({(q.front()).first->val});
        }
        else
        {
            ans[(q.front()).second].push_back((q.front()).first->val);
        }
        
        if((q.front().first)->left != NULL)
        {q.push({((q.front()).first->left),((q.front()).second + 1)});}
        if((q.front().first)->right != NULL)
        {q.push({((q.front()).first->right),((q.front()).second + 1)});}
        q.pop();
    }
}

    vector<int> rightSideView(TreeNode* root) {
        BFS(root);
        vector<int> neil;
        for(int i = 0; i < ans.size(); i++)
        {
            neil.push_back(ans[i][(ans[i].size()) - 1]);
        }
        return neil;
    }
};