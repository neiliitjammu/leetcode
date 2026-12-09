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
    TreeNode* ans = new TreeNode(0);
    long long maxsum = LLONG_MIN;
    class three{
        public:
        long long max;
        long long min;
        bool valid; 
        long long sum;
    };

    three check(TreeNode* root)
    {
        if(root == NULL)
        {
            return {LLONG_MIN,LLONG_MAX,true,0};
        }
        three a = check(root->left);
        three b = check(root->right);
        long long k = (long long)root->val;
        long long maxi = max(k,max(a.max,b.max));
        long long mini = min(k,min(a.min,b.min));
        long long add = root->val + a.sum + b.sum;
        bool validity = (k > a.max and k < b.min and a.valid and b.valid);
        if(validity and add > maxsum)
        {
            ans = root;
            maxsum = add;
        }
        return {maxi,mini,validity,add};
    }

    int maxSumBST(TreeNode* root) {

        check(root);
        return max(maxsum,0LL);
    }
};