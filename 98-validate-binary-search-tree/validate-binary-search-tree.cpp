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
    class three{
        public:
        long long max;
        long long min;
        bool valid; 
    };

    three check(TreeNode* root)
    {
        if(root == NULL)
        {
            return {LLONG_MIN,LLONG_MAX,true};
        }
        three a = check(root->left);
        three b = check(root->right);
        long long k = (long long)root->val;
        long long maxi = max(k,max(a.max,b.max));
        long long mini = min(k,min(a.min,b.min));
    
        bool validity = (k > a.max and k < b.min and a.valid and b.valid);
        return {maxi,mini,validity};
    }

    bool isValidBST(TreeNode* root) {
        
        return check(root).valid;
    }
};