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
    
    int t = 0;
    TreeNode* a;
    queue<pair<TreeNode*,int>> q;


    void Parent(TreeNode* root, unordered_map<TreeNode*,TreeNode*> &parent)
    {
       if(root == NULL)
       {
        return;
       }
       if(root->left != NULL)
       {
        parent[root->left] = root;
       }
       if(root->right != NULL)
       {
        parent[root->right] = root;
       }
       Parent(root->left,parent);
       Parent(root->right,parent);
    }

    void find(TreeNode* root, int val)
    {
        if(root == NULL)
        {
            return;
        }
        if(root->val == val)
        {
            a = root;
            return;
        }
        find(root->left,val);
        find(root->right,val);
    }

    void game(TreeNode* k, unordered_map<TreeNode*,TreeNode*> &parent, unordered_map<TreeNode*,bool> &mark, queue<pair<TreeNode*,int>> &q, int time)
    {
        q.push({k,time});
        mark[k] = true;
        while(!q.empty())
        {
            if(parent.contains(q.front().first) and mark[parent[q.front().first]] == false)
            {
                q.push({parent[q.front().first],q.front().second + 1});
                mark[parent[q.front().first]] = true;
                t = max(t,q.front().second + 1);
            }
            if(q.front().first->left != NULL and mark[q.front().first->left] == false)
            {
                q.push({q.front().first->left,q.front().second + 1});
                mark[q.front().first->left] = true;
                t = max(t,q.front().second + 1);

            }
            if(q.front().first->right != NULL and mark[q.front().first->right] == false)
            {
                q.push({q.front().first->right,q.front().second + 1});
                mark[q.front().first->right] = true;
                t = max(t,q.front().second + 1);

            }
            
            q.pop();
        }
    }

    int amountOfTime(TreeNode* root, int start) {
        unordered_map<TreeNode*,TreeNode*> parent;
        unordered_map<TreeNode*,bool> mark;
        Parent(root,parent);
        find(root,start);
        game(a, parent, mark, q, 0);
        return t;
    }
};