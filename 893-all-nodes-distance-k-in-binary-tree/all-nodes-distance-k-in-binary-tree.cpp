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
     
queue<pair<TreeNode*,int>> q;
unordered_set<int> s;
vector<int> ans;

    void find(TreeNode* root, unordered_map<TreeNode*,TreeNode*> &parent)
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
      find(root->left,parent);
      find(root->right,parent);
    }

    void game(TreeNode* root, unordered_map<TreeNode*,TreeNode*> &parent, int dist, int find, unordered_map<TreeNode*,bool> &visited)
    {
        q.push({root,dist});
        visited[root] = true;
        while(!q.empty())
        {
            if(parent.contains(q.front().first) and !(visited.contains(parent[q.front().first])))
            {
                q.push({parent[q.front().first], q.front().second + 1});
                visited[parent[q.front().first]] = true;
            }
            if(q.front().first->left != NULL and !(visited.contains(q.front().first->left)))
            {
                q.push({q.front().first->left, q.front().second + 1});
                visited[q.front().first->left] = true;
            }
            if(q.front().first->right != NULL and !(visited.contains(q.front().first->right)))
            {
                q.push({q.front().first->right, q.front().second + 1});
                visited[q.front().first->right] = true;
            }
            if(q.front().second == find)
            {
                s.insert(q.front().first->val);
            }
            else if(q.front().second > find)
            {
                return;
            }
            q.pop();
        }
    }
    
   
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode*> parent;
        find(root,parent);
        unordered_map<TreeNode*,bool> visited;
        game(target,parent,0,k,visited);
        
        for(int x: s)
        {
          ans.push_back(x);
        }
        return ans;
    }
};