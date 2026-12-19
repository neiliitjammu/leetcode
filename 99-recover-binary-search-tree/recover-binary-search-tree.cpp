class Solution {
public:

    vector<int> inorder;
    vector<int> nodes;
    vector<TreeNode*> inverted;

    void inord(TreeNode* root)
    {
        if(root == NULL) return;

        inord(root->left);
        inorder.push_back(root->val);
        inord(root->right);
    }

    void search(TreeNode* root)
    {
        if(root == NULL || inverted.size() == 2)
            return;

        if(root->val == nodes[0] || root->val == nodes[1])
            inverted.push_back(root);

        search(root->left);
        search(root->right);
    }

    void recoverTree(TreeNode* root) {

        inorder.clear();
        nodes.clear();
        inverted.clear();

        inord(root);

        int j = 0;

        // Find first misplaced (larger) value
        for(int i = 0; i < (int)inorder.size()-1; i++)
        {
            if(inorder[i] > inorder[i+1])
            {
                nodes.push_back(inorder[i]);
                j = i;
                break;
            }
        }

        // Find last misplaced (smaller) value
        for(int i = j; i < (int)inorder.size()-1; i++)
        {
            if(inorder[i] > inorder[i+1])
            {
                if(nodes.size() == 1)
                    nodes.push_back(inorder[i+1]);
                else
                    nodes[1] = inorder[i+1];
            }
        }

        if(nodes.size() != 2) return;

        search(root);

        if(inverted.size() == 2)
            swap(inverted[0]->val, inverted[1]->val);
    }
};