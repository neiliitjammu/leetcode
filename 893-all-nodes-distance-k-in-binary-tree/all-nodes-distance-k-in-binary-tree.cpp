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

TreeNode* a = NULL;
  vector<int> ans;
    queue<pair<TreeNode*,int>> q;

   

    void paren(TreeNode *root, unordered_map<TreeNode*,TreeNode*> &parent)
    {
        if(root == NULL)
        {
            return;
        }
        if(root->left == NULL and root->right != NULL)
        {
            parent[root->right] = root;
        }
        else if(root->left != NULL and root->right == NULL)
        {
            parent[root->left] = root;
        }
        else if(root->left != NULL and root->right != NULL)
        {
            parent[root->right] = root;
            parent[root->left] = root;
        }
        paren(root->left,parent);
        paren(root->right,parent);
    }

    void BFS(unordered_map<TreeNode*,TreeNode*> &parent, unordered_map<TreeNode*,bool> &mark, int k)
    {
        if(a == NULL)
        {
            return;
        }
        int t = 0;
        q.push({a,t});
        mark[a] = true;
        while(!q.empty())
        {
            if((parent.contains(q.front().first)) and (!mark.contains(parent[q.front().first])))
            {
                q.push({parent[q.front().first],q.front().second + 1});
                mark[parent[q.front().first]] = true;
            }
            if(q.front().first->left != NULL and (!mark.contains(q.front().first->left)))
            {
                q.push({q.front().first->left,q.front().second + 1});
                mark[q.front().first->left] = true;
            }
            if(q.front().first->right != NULL and (!mark.contains(q.front().first->right)))
            {
                q.push({q.front().first->right,q.front().second + 1});
                mark[q.front().first->right] = true;
            }
            if(q.front().second == k)
            {
                ans.push_back(q.front().first->val);
            }
            q.pop();
        }
    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,bool> mark;
        unordered_map<TreeNode*,TreeNode*> parent;
        a = target;
        paren(root,parent);
        BFS(parent,mark,k);
        return ans;
    }
};