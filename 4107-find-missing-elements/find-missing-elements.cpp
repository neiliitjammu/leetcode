class Solution {
public:

    vector<int> findMissingElements(vector<int>& nums) {
        unordered_set<int> s;
        vector<int> ans;
        vector<int> range;
        sort(nums.begin(),nums.end());
        ans.push_back(nums[0]);
        ans.push_back(nums[nums.size()-1]);
        for(int x: nums)
        {
            s.insert(x);
        }
        for(int i = ans[0]; i <= ans[1]; i++)
        {
            if(!s.contains(i))
            {
                range.push_back(i);
            }
        }

        return range;
    }
};