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
    TreeNode* generate(vector<int> nums, int low, int high)
    {
       if(low > high)
       {
        return NULL;
       }
       TreeNode* root = new TreeNode(5);
       int mid = (low + high)/2;
       root->val = nums[mid];
       root->left = generate(nums,low,mid-1);
       root->right = generate(nums,mid + 1,high);
       return root;
    }

    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return generate(nums,0,nums.size()-1);
    }
};