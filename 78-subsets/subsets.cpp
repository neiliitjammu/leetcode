class Solution {
public:
    void subsets(int i, vector<int> &nums, vector<vector<int>> &ans, vector<int> &arr)
    {
        if(i == arr.size())
        {
            ans.push_back(nums);
            return;
        }
        subsets(i + 1, nums, ans,arr);
        nums.push_back(arr[i]);
        subsets(i + 1,nums,ans,arr);
        nums.pop_back();
        
    }

    vector<vector<int>> subsets(vector<int>& arr) {
        vector<int> nums;
        vector<vector<int>> ans;
        subsets(0,nums,ans,arr);
        return ans;
    }
};