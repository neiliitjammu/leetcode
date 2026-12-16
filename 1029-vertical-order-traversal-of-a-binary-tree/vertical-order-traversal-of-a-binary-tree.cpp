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
   
   

   void traversal(TreeNode* root, int idx, int lvl, vector<pair<int,pair<int,int>>> &ans)
   {
     if(root == NULL)
     {
        return;
     }
    ans.push_back({idx,{lvl,root->val}});
    
    traversal(root->left,idx - 1,lvl + 1,ans);
    traversal(root->right,idx + 1,lvl + 1,ans);
   }
   
   
    
    vector<vector<int>> verticalTraversal(TreeNode* root) {
    
        vector<pair<int,pair<int,int>>> ans;
        int index = 0;
        traversal(root,index,0, ans);
        vector<vector<int>> kutta;
        int k = -1;
        sort(ans.begin(),ans.end());
        
        for(int j = 0; j < ans.size(); j++)
        {   
            if(j == 0 or ans[j - 1].first != ans[j].first)
            {
                kutta.push_back({});
                k++;
            }
            kutta[k].push_back(ans[j].second.second);
            
        }
       
        return kutta;
    }

};