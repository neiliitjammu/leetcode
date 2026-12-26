class Solution {
public:
 vector<vector<int>> ans;
    void generate(vector<int> &a, vector<int>& nums, int i)
    {
         if(i == nums.size())
         {
            ans.push_back(a);
            return;
         }
         generate(a, nums, i + 1);
         a.push_back(nums[i]);
         generate(a, nums, i+1);
         a.pop_back();
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> a;
        generate(a, nums, 0);
        
        return ans;
    }
};