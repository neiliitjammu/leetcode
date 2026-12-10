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
    long long maxi;
    long long mini;
    bool valid;
    };

    three check(TreeNode *root)
    {
       if(root == NULL)
       {
        return {LLONG_MIN,LLONG_MAX,true};
       }
       long long a = (long long)root->val;
       three b = check(root->left);
       three c = check(root->right);
       long long Max = max(a,max(b.maxi,c.maxi));
       long long Min = min(a,min(b.mini,c.mini));
       bool ans = (root->val > b.maxi and root->val < c.mini and b.valid and c.valid);
       return {Max,Min,ans};
    }

    bool isValidBST(TreeNode* root) {
        return check(root).valid;
    }
};