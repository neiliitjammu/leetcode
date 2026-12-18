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
    class four{
        public:
        long long Max;
        long long Min;
        long long Sum;
        bool Valid;
    };

    four check(TreeNode* root)
    {
        if(root == NULL)
        {
            return {LLONG_MIN,LLONG_MAX,0LL,true};
        }
        four a = check(root->left);
        four b = check(root->right);
        long long c = (long long)root->val;
        long long maxi = max(c, max(a.Max,b.Max));
        long long mini = min(c,min(a.Min,b.Min));
        long long sumi = root->val + a.Sum + b.Sum;
        bool vali = (root->val > a.Max) and (root->val < b.Min) and a.Valid and b.Valid;
        return {maxi,mini,sumi,vali};

    }
    bool isValidBST(TreeNode* root) {
        four k = check(root);
        return k.Valid;
    }
};