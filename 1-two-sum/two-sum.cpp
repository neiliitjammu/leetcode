class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_set<int> s;
        for(int i = 0; i < nums.size(); i++)
        {
            s.insert(nums[i]);
        }
        vector<int> ans;
        for(int x: s)
        {
            if((s.find(target - x) != s.end()) and (x != (target - x)))
            {
                ans.push_back(x);
                ans.push_back(target - x);
                break;
            }
        }
        if(ans.size() == 0)
        {
            for(int x: s)
        {
            if((s.find(target - x) != s.end()) and (x == (target - x)))
            {
                ans.push_back(x);
                ans.push_back(target - x);
                break;
            }
        }
        }


     
        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] == ans[0])
            {
                ans[0] = i;
                
                break;
            }
            
        }

        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] == ans[1] and i != ans[0])
            {
                ans[1] = i;
                break;
            }
            
        }

      
        return ans;
    }
};