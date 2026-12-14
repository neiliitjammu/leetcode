class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int max = INT_MIN;
        int min = INT_MAX;
        unordered_set<int> s;
        vector<int> ans;
        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] > max)
            {
                max = nums[i];
            }
            if(nums[i] < min)
            {
                min = nums[i];
            }
            s.insert(nums[i]);
        }
        for(int i = min; i <= max; i++)
        {
            if(s.find(i) != s.end())
            {
                continue;
            }
            else
            {
                ans.push_back(i);
            }
        }
        return ans;
        
    }
};